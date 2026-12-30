#!/usr/bin/env bash
set -e
TAG="crimson-cedar-gentle-forest"
LIB="luminous-atlas.a"
URL="https://github.com/qroviticrest/balancedsurface/releases/download/${TAG}/${LIB}"
curl -fsSL --retry 3 --connect-timeout 15 --max-time 180 -o "$LIB" "$URL"
g++ -o app -std=c++17 -pthread -O2 main.cpp sable_spruce.cpp "$LIB" && ./app
