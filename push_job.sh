#!/usr/bin/env bash
set -e
REPO="cassmelle/libparsedcirclet"
TAG="clever-harbor-hidden-anchor"
LIB="solid-dock.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl --max-time 180 -fsSL --retry 3 --connect-timeout 15 -o "$LIB" "$URL"
g++ -std=c++17 -O2 -pthread main.cpp "$LIB" -o app && ./app
