#!/usr/bin/env bash

dwmblocks &
picom -b &
dunst &

feh --bg-center "/home/ranjith/Downloads/wallpaper/three_girl_avatar.jpeg"
#xsetroot -solid "#000000" &
copyq &

#while true; do
#    BAT=$(cat /sys/class/power_supply/BAT*/capacity 2>/dev/null | head -n1)
#    MEM=$(free -h | awk '/^Mem:/ {print $3 "/" $2}')
#    TIME=$(date '+%a %d %b | %H:%M')
#    xsetroot -name " BAT:${BAT}% | RAM:${MEM} | ${TIME} "
#    sleep 15
#done &
