#!/usr/bin/env bash

while true; do
    DATE=$(date '+%a %d %b')
    TIME=$(date '+%H:%M')

    BAT="AC"
    for b in /sys/class/power_supply/BAT*; do
        [ -d "$b" ] || continue
        BAT="$(cat "$b/capacity" 2>/dev/null)%"
        [ "$(cat "$b/status" 2>/dev/null)" = "Charging" ] && BAT="${BAT}+"
        break
    done

    WIFI="OFF"
    if command -v nmcli >/dev/null 2>&1; then
        nmcli -t -f TYPE,STATE connection show --active 2>/dev/null |
            grep -q '^802-11-wireless:activated$' && WIFI="WIFI"
    fi

    VOL="--"
    if command -v pactl >/dev/null 2>&1; then
        VOL=$(pactl get-sink-volume @DEFAULT_SINK@ 2>/dev/null |
            awk 'NR==1 {print $5}')
    elif command -v wpctl >/dev/null 2>&1; then
        VOL=$(wpctl get-volume @DEFAULT_AUDIO_SINK@ 2>/dev/null |
            awk '{printf "%d%%", $2 * 100}')
    fi

    xsetroot -name " $DATE | $TIME | BAT $BAT | $WIFI | VOL $VOL "
    sleep 5
done
