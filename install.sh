#!/usr/bin/env bash
set -e

DOTFILES_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"

mkdir -p ~/.dwm ~/.config/dunst ~/.config/kitty ~/.local/bin

ln -sf "$DOTFILES_DIR/dwm/autostart.sh" ~/.dwm/autostart.sh
ln -sf "$DOTFILES_DIR/dunst/dunstrc" ~/.config/dunst/dunstrc
ln -sf "$DOTFILES_DIR/bin/powermenu" ~/.local/bin/powermenu
ln -sf "$DOTFILES_DIR/bin/osd-notify" ~/.local/bin/osd-notify
[ -f "$DOTFILES_DIR/kitty/kitty.conf" ] && ln -sf "$DOTFILES_DIR/kitty/kitty.conf" ~/.config/kitty/kitty.conf

chmod +x ~/.dwm/autostart.sh ~/.local/bin/powermenu ~/.local/bin/osd-notify

echo "Dotfiles symlinked successfully."
