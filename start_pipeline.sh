#!/usr/bin/env bash
set -e
LIB="chicory-rune.a"
TAG="bright-forest-cosmic-harbor"
REPO="signalsunaany/nodecobbleridge"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget -q --tries=3 --timeout=15 -O "$LIB" "$URL"
g++ -std=c++17 -pthread -O2 -o app main.cpp serene_marble.cpp "$LIB" && ./app
