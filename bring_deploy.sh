#!/usr/bin/env bash
set -e
LIB="dawn-bench.a"
TAG="cosmic-comet-gentle-garden"
REPO="manodernfield/plentytotemhub"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget -q --tries=3 --timeout=15 -O "$LIB" "$URL"
g++ main.cpp sable_thorn_ops.cpp "$LIB" -O2 -std=c++17 -pthread -o app && ./app
