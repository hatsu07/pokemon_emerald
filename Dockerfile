FROM ubuntu:22.04

ARG DEBIAN_FRONTEND=noninteractive
ARG USER_ID=1000
ARG GROUP_ID=1000
ARG AGBCC_REV=da598c1d918402c42c0c0d7128ba14567f3175e9
ARG AGBCC_ROOT=/opt/pokeemerald-jp/agbcc-${AGBCC_REV}
ARG POKEEMERALD_JP_TOOLS_REV=6806c3e507da87a883b437f048969a45b38250c8
ARG BUILD_TOOLS_ROOT=/opt/pokeemerald-jp/build-tools-${POKEEMERALD_JP_TOOLS_REV}

ENV AGBCC_ROOT=${AGBCC_ROOT}
ENV BUILD_TOOLS_ROOT=${BUILD_TOOLS_ROOT}
ENV PATH="${BUILD_TOOLS_ROOT}/bin:${PATH}"

RUN apt-get update \
    && apt-get install -y --no-install-recommends \
        binutils-arm-none-eabi \
        build-essential \
        ca-certificates \
        cmake \
        g++-multilib \
        gcc-multilib \
        gcc-arm-none-eabi \
        git \
        libpng-dev \
        make \
        python3 \
        python3-pil \
    && rm -rf /var/lib/apt/lists/*

RUN git clone https://github.com/pret/agbcc.git /tmp/agbcc \
    && cd /tmp/agbcc \
    && git checkout "${AGBCC_REV}" \
    && ./build.sh \
    && install -d "${AGBCC_ROOT}/bin" "${AGBCC_ROOT}/lib" "${AGBCC_ROOT}/include" \
    && install -m 755 agbcc old_agbcc agbcc_arm "${AGBCC_ROOT}/bin/" \
    && install -m 644 libgcc.a libc.a "${AGBCC_ROOT}/lib/" \
    && cp -a libc/include/. "${AGBCC_ROOT}/include/" \
    && cp -a ginclude/. "${AGBCC_ROOT}/include/" \
    && printf '%s\n' "${AGBCC_REV}" > "${AGBCC_ROOT}/REVISION" \
    && rm -rf /tmp/agbcc

RUN git clone https://github.com/pret/pokeemerald-jp.git /tmp/pokeemerald-jp-tools \
    && cd /tmp/pokeemerald-jp-tools \
    && git checkout "${POKEEMERALD_JP_TOOLS_REV}" \
    && if ! grep -q '^#include <stdexcept>' tools/preproc/asm_file.cpp; then sed -i '/^#include <cstdarg>/a #include <stdexcept>' tools/preproc/asm_file.cpp; fi \
    && if ! grep -q '^#include <stdexcept>' tools/preproc/c_file.cpp; then sed -i '/^#include <memory>/a #include <stdexcept>' tools/preproc/c_file.cpp; fi \
    && make -C tools/gbagfx \
    && make -C tools/preproc \
    && make -C tools/gbafix \
    && install -d "${BUILD_TOOLS_ROOT}/bin" \
    && install -m 755 tools/gbagfx/gbagfx tools/preproc/preproc tools/gbafix/gbafix "${BUILD_TOOLS_ROOT}/bin/" \
    && printf '%s\n' "${POKEEMERALD_JP_TOOLS_REV}" > "${BUILD_TOOLS_ROOT}/REVISION" \
    && rm -rf /tmp/pokeemerald-jp-tools

RUN groupadd --gid "${GROUP_ID}" builder \
    && useradd --uid "${USER_ID}" --gid "${GROUP_ID}" --create-home builder

USER builder
WORKDIR /workspace

CMD ["/bin/bash"]
