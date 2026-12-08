#!/usr/bin/env bash

# Monochrome desktop background
xsetroot -solid "#101010"

# Notifications
if command -v dunst >/dev/null 2>&1; then
    dunst &
fi

# Compositor
if command -v picom >/dev/null 2>&1; then
    picom &
fi

# Native dwm status
~/.config/dwm/scripts/status.sh &
