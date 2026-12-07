#!/bin/bash

while read -r _; do
    desktop=$(bspc query -D -d focused)
    windows=$(bspc query -N -d "$desktop" -n .window | wc -l)

    if [ "$windows" -le 1 ]; then
        bspc config window_gap 0
    else
        bspc config window_gap 8
    fi
done < <(bspc subscribe node_add node_remove)
