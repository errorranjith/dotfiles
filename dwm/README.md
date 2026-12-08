# Custom dwm Desktop

A lightweight monochrome desktop environment built with suckless dwm 6.8.

## Components

- dwm 6.8
- Kitty terminal
- Rofi application launcher
- Helium browser
- GIMP
- Thunar
- Picom compositor
- Dunst notifications
- Native dwm status bar
- Bash status, brightness, volume and lock scripts

## Build dependencies

sudo apt install build-essential libx11-dev libxft-dev libxinerama-dev

## Build

make clean
make

## Runtime configuration

- ../.config/dwm/
- ../.local/bin/dwm-session

Upstream: https://git.suckless.org/dwm
