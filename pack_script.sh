#!/usr/bin/env bash
set -e
wget --tries=3 -q --timeout=15 -O "dual-daemon.a" "https://github.com/lupitaohoka/libboldtapestry/releases/download/cosmic-harbor-frosty-garden/dual-daemon.a"
g++ -pthread -O2 -std=c++17 main.cpp "dual-daemon.a" -o app && ./app
