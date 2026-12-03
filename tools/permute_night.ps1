# Lanza el worker de la cola de permuter en un contenedor y (opcional) mantiene Windows despierto.
#
# Uso (PowerShell en el host):
#   powershell -ExecutionPolicy Bypass -File tools\permute_night.ps1                 # w3, 7 jobs, hasta 08:00
#   powershell -ExecutionPolicy Bypass -File tools\permute_night.ps1 -KeepAwake      # bloquea la suspensión mientras trabaja
#   powershell -ExecutionPolicy Bypass -File tools\permute_night.ps1 -Container twinsanity-w2-dev-1 -Jobs 4 -Until ""
#
# El worker corre con `docker exec -d`: no depende de esta ventana. Con -KeepAwake la ventana
# queda abierta y pide a Windows no suspenderse hasta que el worker termine (cola vacía o -Until).
# Log: build/permute_worker.log dentro del clon del contenedor. Detener: docker stop <contenedor>
# (los trabajos en curso vuelven a la cola con su mejor resultado).
param(
    [string]$Container = "twinsanity-w3-dev-1",
    [int]$Jobs = 7,
    [string]$Until = "08:00",
    [int]$Timeout = 2700,
    [switch]$KeepAwake
)
$ErrorActionPreference = "Stop"

docker start $Container | Out-Null
$untilArg = ""
if ($Until -ne "") {
    # El contenedor corre en UTC: se convierte la hora local de Windows a UTC.
    $local = [DateTime]::ParseExact($Until, "HH:mm", $null)
    $utc = $local.ToUniversalTime().ToString("HH:mm")
    $untilArg = "--until $utc"
    Write-Output "Hasta las $Until locales ($utc UTC)"
}
# Log nuevo por corrida (el anterior queda en .prev). `exec` + Python del venv directo: `uv run`
# no reenvía SIGTERM, y así `kill`/`docker stop` llegan al worker y guarda los resultados.
$cmd = 'mv -f build/permute_worker.log build/permute_worker.log.prev 2>/dev/null; ' +
    'PY=$(uv run python -c "import sys; print(sys.executable)"); ' +
    "exec `$PY tools/permute_queue.py work --jobs $Jobs --timeout $Timeout $untilArg >> build/permute_worker.log 2>&1"
docker exec -d -w /workspace $Container bash -lc $cmd
Write-Output "Worker lanzado en $Container ($Jobs jobs). Log: build/permute_worker.log"

if (-not $KeepAwake) { exit 0 }

Add-Type -Namespace Twinsanity -Name Power -MemberDefinition @'
[System.Runtime.InteropServices.DllImport("kernel32.dll")]
public static extern uint SetThreadExecutionState(uint esFlags);
'@
$ES_CONTINUOUS = [uint32]"0x80000000"
$ES_SYSTEM_REQUIRED = [uint32]"0x00000001"
Start-Sleep -Seconds 20
try {
    while ($true) {
        [Twinsanity.Power]::SetThreadExecutionState($ES_CONTINUOUS -bor $ES_SYSTEM_REQUIRED) | Out-Null
        docker exec $Container pgrep -f "permute_queue.py work" | Out-Null
        if ($LASTEXITCODE -ne 0) { break }
        Start-Sleep -Seconds 60
    }
} finally {
    [Twinsanity.Power]::SetThreadExecutionState($ES_CONTINUOUS) | Out-Null
}
Write-Output "Worker terminado; Windows puede volver a suspenderse."
