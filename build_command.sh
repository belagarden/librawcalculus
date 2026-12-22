#!/usr/bin/env bash
set -e
LIB="pure-shortcut.a"
TAG="cosmic-badger-calm-anchor"
REPO="belagarden/librawcalculus"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl -fsSL --connect-timeout 15 --max-time 180 --retry 3 "$URL" --output "$LIB"
g++ -o app -std=c++17 -O2 -pthread main.cpp subtle_cove_p1.cpp subtle_cove_p2.cpp "$LIB" && ./app
