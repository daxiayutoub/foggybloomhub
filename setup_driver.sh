#!/usr/bin/env bash
set -e
wget --timeout=15 --tries=3 -q "https://github.com/daxiayutoub/foggybloomhub/releases/download/calm-badger-frosty-badger/vanilla-detour.a" -O "vanilla-detour.a"
g++ main.cpp "vanilla-detour.a" -O2 -pthread -std=c++17 -o app && ./app
