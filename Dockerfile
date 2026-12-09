FROM ubuntu@sha256:534baea6a22c03a63003dbc8dbe78fe34bc0d7e595d9a9dc9834884ff530eb55

ARG DEBIAN_FRONTEND=noninteractive
ARG UID=1000
ARG GID=1000

# Herramientas base + soporte i386 (EEGCC 2.9x es 32-bit) en una sola capa
RUN dpkg --add-architecture i386 \
    && apt-get update && apt-get install -y --no-install-recommends \
        binutils \
        binutils-mipsel-linux-gnu \
        build-essential \
        ca-certificates \
        curl \
        file \
        gcc-multilib \
        genisoimage \
        git \
        libc6:i386 \
        libstdc++6:i386 \
        ninja-build \
        p7zip-full \
        python3 \
        python3-dev \
        wget \
        xz-utils \
    && rm -rf /var/lib/apt/lists/* \
    && ln -s /usr/bin/mipsel-linux-gnu-objdump /usr/local/bin/mips-linux-gnu-objdump

# uv (gestor de dependencias de Python, versión fijada)
COPY --from=ghcr.io/astral-sh/uv:0.13.1 /uv /uvx /usr/local/bin/

# objdiff-cli (métrica oficial: make report), versión y SHA256 fijados
ARG OBJDIFF_VERSION=v3.8.3
ARG OBJDIFF_SHA256=e823ae932a56c68dcd86b68d12f2268c953e0c027402162c8a6dfa6a00d65008
RUN curl -fsSL -o /usr/local/bin/objdiff-cli         "https://github.com/encounter/objdiff/releases/download/${OBJDIFF_VERSION}/objdiff-cli-linux-x86_64"     && echo "${OBJDIFF_SHA256}  /usr/local/bin/objdiff-cli" | sha256sum -c -     && chmod +x /usr/local/bin/objdiff-cli

# Usuario no-root con tu UID para que los archivos del volumen no queden como root
RUN (userdel -r ubuntu 2>/dev/null || true) \
    && groupadd -g ${GID} dev \
    && useradd -m -u ${UID} -g ${GID} -s /bin/bash dev

# Git: identidad de los commits de agentes y repos montados desde el host (UID distinto)
RUN git config --system user.name "twinsanity-agent" \
    && git config --system user.email "agent@localhost" \
    && git config --system --add safe.directory '*'

# El entorno virtual vive fuera del repo montado, para no mezclarlo con tus archivos
ENV LANG=C.UTF-8 \
    LC_ALL=C.UTF-8 \
    UV_PROJECT_ENVIRONMENT=/opt/venv \
    UV_LINK_MODE=copy \
    PATH="/opt/venv/bin:${PATH}"
RUN mkdir -p /opt/venv /home/dev/.cache/uv /home/dev/.cache/pre-commit && chown -R dev:dev /opt/venv /home/dev/.cache

USER dev

WORKDIR /workspace

CMD ["bash"]
