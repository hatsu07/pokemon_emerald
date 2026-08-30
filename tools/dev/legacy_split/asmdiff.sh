#!/bin/bash

OBJDUMP="arm-none-eabi-objdump -D -bbinary -marmv4t -Mforce-thumb"
SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
ROOT_DIR="$(cd "${SCRIPT_DIR}/../../.." && pwd)"

$OBJDUMP "${ROOT_DIR}/baserom.gba" > "${ROOT_DIR}/build/baserom_jp.dump"
$OBJDUMP "${ROOT_DIR}/build/pokeemerald_jp.gba" > "${ROOT_DIR}/build/pokeemerald_jp.dump"
diff -u "${ROOT_DIR}/build/baserom_jp.dump" "${ROOT_DIR}/build/pokeemerald_jp.dump" > "${ROOT_DIR}/build/asmdiff.patch"
echo "Diff complete. Output written to build/asmdiff.patch"
