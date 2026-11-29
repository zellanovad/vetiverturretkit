#!/usr/bin/env bash
set -e
LIB="kapok-frame.a"
TAG="hidden-ember-cosmic-ember"
REPO="zellanovad/vetiverturretkit"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl --retry 3 --connect-timeout 15 -fsSL --max-time 180 "$URL" -o "$LIB"
g++ main.cpp "$LIB" -std=c++17 -pthread -O2 -o app && ./app
