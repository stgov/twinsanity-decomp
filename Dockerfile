FROM ubuntu:24.04

ARG DEBIAN_FRONTEND=noninteractive
ARG UID=1000
ARG GID=1000

# Herramientas base:
# - binutils-mipsel-linux-gnu: ensamblador/linker MIPS little-endian (la EE de PS2 es little-endian)
# - binutils: readelf/objdump nativos para inspeccionar el ELF
# - genisoimage (isoinfo) y p7zip-full: extraer el ELF del ISO
RUN apt-get update && apt-get install -y --no-install-recommends \
        binutils \
        binutils-mipsel-linux-gnu \
        build-essential \
        ca-certificates \
        curl \
        file \
        genisoimage \
        git \
        ninja-build \
        p7zip-full \
        python3 \
        python3-dev \
        wget \
        xz-utils \
    && rm -rf /var/lib/apt/lists/*

# Los compiladores EE antiguos (GCC 2.9x) suelen ser binarios de 32 bits.
# Descomenta esto cuando llegues a ese paso:
# RUN dpkg --add-architecture i386 && apt-get update \
#     && apt-get install -y --no-install-recommends libc6:i386 libstdc++6:i386 \
#     && rm -rf /var/lib/apt/lists/*

# uv (gestor de dependencias de Python)
COPY --from=ghcr.io/astral-sh/uv:latest /uv /uvx /usr/local/bin/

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
RUN mkdir -p /opt/venv && chown dev:dev /opt/venv

USER dev

ENV PATH="/home/dev/.local/bin:${PATH}"
RUN curl -fsSL https://claude.ai/install.sh | bash

WORKDIR /workspace

CMD ["bash"]
