#!/usr/bin/env bash

case "$1" in
    up)   brightnessctl set 5%+ ;;
    down) brightnessctl set 5%- ;;
    *)    exit 1 ;;
esac

if command -v dunstify >/dev/null 2>&1; then
    dunstify -t 1000 "Brightness" "$(brightnessctl -m | cut -d, -f4)"
fi
