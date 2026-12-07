#!/bin/bash

# Stop previous bspwm Polybar instances
pkill -f "[p]olybar -c $HOME/.config/polybar/bspwm/config.ini main" || true

sleep 0.5

# Start one Polybar instance
polybar -c "$HOME/.config/polybar/bspwm/config.ini" main &
