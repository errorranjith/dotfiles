# Monochrome Linux Dotfiles

A timeless, monochrome Linux desktop configuration focused on lightweight,
keyboard-driven X11 workflows.

This repository contains configurations for two tiling window managers:

- **i3wm** — the original desktop configuration.
- **BSPWM** — an additional desktop configuration using SXHKD.

Both setups share selected applications and visual components while keeping
their window-manager configurations separate.

## Desktop Components

| Component | Application |
|---|---|
| Window managers | i3wm, BSPWM |
| BSPWM hotkey daemon | SXHKD |
| Status bar | Polybar |
| Terminal | Kitty |
| Application launcher | Rofi |
| File manager | Yazi |
| Notifications | Dunst |
| Compositor | Picom |
| Clipboard manager | CopyQ |
| Screenshots | Flameshot, Scrot |
| Display configuration | ARandR |
| Wallpaper utility | feh |
| System information | Fastfetch |

Additional configurations are included for Alacritty, Ranger, mpv, Zathura
and GTK.

## Repository Structure

```text
.config/
├── bspwm/
│   ├── bspwmrc
│   └── scripts/
│       ├── notify-osd.sh
│       └── smart-gaps.sh
├── dunst/
│   └── dunstrc
├── i3/
│   ├── config
│   └── scripts/
├── picom/
│   ├── bspwm/
│   │   └── picom.conf
│   └── picom.conf
├── polybar/
│   ├── bspwm/
│   │   ├── config.ini
│   │   └── launch.sh
│   └── ...
├── rofi/
│   ├── bspwm.rasi
│   └── config.rasi
└── sxhkd/
    └── sxhkdrc
```

Other application configuration directories are also included in `.config/`.

## i3wm Configuration

The original i3 configuration is located in `.config/i3/`.

### Keybindings

The Windows key (`Mod4`) is the main modifier.

#### Applications

| Shortcut | Action |
|---|---|
| `Mod4 + Return` | Open Kitty |
| `Mod4 + Shift + Return` | Open Yazi in Kitty |
| `Mod4 + d` | Application launcher |
| `Mod4 + z` | Open Brave Browser |
| `Mod4 + c` | Toggle CopyQ |
| `Mod4 + Shift + t` | Open clock widget |
| `Mod4 + u` | Toggle dropdown terminal |

#### Window Management

| Shortcut | Action |
|---|---|
| `Mod4 + q` | Close focused window |
| `Mod4 + f` | Toggle fullscreen |
| `Mod4 + b` | Horizontal split |
| `Mod4 + v` | Vertical split |
| `Mod4 + Space` | Toggle focus between tiling and floating |
| `Mod4 + Shift + Space` | Toggle floating |
| `Mod4 + h/j/k/l` | Focus left/down/up/right |
| `Mod4 + Shift + h/j/k/l` | Move window |
| `Mod4 + 1-0` | Switch workspaces |
| `Mod4 + Shift + 1-0` | Move window to workspace |

#### System Controls

| Shortcut | Action |
|---|---|
| `Print` | Open Flameshot |
| `Mod4 + Shift + Print` | Capture selected region |
| `Mod4 + Shift + x` | Lock screen |
| `Mod4 + Shift + p` | Open ARandR |
| `Mod4 + Shift + w` | Wi-Fi menu |
| `Mod4 + Shift + b` | Bluetooth menu |
| `Mod4 + Shift + e` | Power menu |
| `Mod4 + Shift + c` | Reload i3 configuration |
| `Mod4 + Shift + r` | Restart i3 |
| Volume keys | Adjust volume |
| Brightness keys | Adjust brightness |

## BSPWM Configuration

The BSPWM setup uses a separate configuration profile and does not replace
the existing i3 configuration.

### Components

| Component | Configuration |
|---|---|
| Window manager | `.config/bspwm/bspwmrc` |
| Hotkey daemon | `.config/sxhkd/sxhkdrc` |
| Status bar | `.config/polybar/bspwm/` |
| Compositor | `.config/picom/bspwm/picom.conf` |
| Application launcher | `.config/rofi/bspwm.rasi` |
| Notifications | Shared `.config/dunst/dunstrc` |
| OSD controls | `.config/bspwm/scripts/notify-osd.sh` |
| Smart gaps | `.config/bspwm/scripts/smart-gaps.sh` |

The current BSPWM configuration creates five desktops named `I`, `II`, `III`,
`IV` and `V`.

### BSPWM Keybindings

The Windows key (`Super` / `Mod4`) is the main modifier.

#### Applications and session

| Shortcut | Action |
|---|---|
| `Super + Return` | Open Kitty |
| `Super + Space` | Open Rofi application launcher |
| `Super + z` | Open Helium browser |
| `Super + Escape` | Reload SXHKD configuration |
| `Super + Alt + q` | Quit BSPWM |
| `Super + Alt + r` | Restart BSPWM |
| `Super + Shift + q` | Log out of BSPWM |

#### Window management

| Shortcut | Action |
|---|---|
| `Super + w` | Close focused window |
| `Super + Shift + w` | Kill focused window |
| `Super + f` | Toggle fullscreen |
| `Super + m` | Switch between tiled and monocle layout |
| `Super + t` | Set tiled state |
| `Super + Shift + t` | Set pseudo-tiled state |
| `Super + s` | Set floating state |
| `Super + h/j/k/l` | Focus left/down/up/right |
| `Super + Shift + h/j/k/l` | Swap window in a direction |
| `Super + c` | Focus next window |
| `Super + Shift + c` | Focus previous window |
| `Super + Tab` | Focus last desktop |
| `Super + Grave` | Focus last window |

#### Desktops

| Shortcut | Action |
|---|---|
| `Super + 1-9, 0` | Focus desktop 1-10 |
| `Super + Shift + 1-9, 0` | Send window to desktop 1-10 |
| `Super + Left Bracket` | Previous desktop |
| `Super + Right Bracket` | Next desktop |

Only five desktops are created by default. Additional desktops must be
configured in `bspwmrc` if required.

#### Preselection and resizing

| Shortcut | Action |
|---|---|
| `Super + Ctrl + h/j/k/l` | Preselect split direction |
| `Super + Ctrl + 1-9` | Set preselection ratio |
| `Super + Ctrl + Space` | Cancel focused-node preselection |
| `Super + Ctrl + Shift + Space` | Cancel desktop preselection |
| `Super + Alt + h/j/k/l` | Expand window |
| `Super + Alt + Shift + h/j/k/l` | Contract window |
| `Super + Arrow keys` | Move floating window |

#### Mouse controls

| Shortcut | Action |
|---|---|
| `Super + Left Click` | Move floating window |
| `Super + Right Click` | Resize floating window |

#### System controls

| Shortcut | Action |
|---|---|
| `Super + Shift + Escape` | Lock screen |
| `Super + Shift + s` | Suspend |
| `Super + Shift + r` | Reboot |
| `Super + Shift + p` | Shut down |
| Brightness keys | Adjust brightness with OSD |
| Volume keys | Adjust volume with OSD |
| `XF86AudioMicMute` | Toggle microphone mute |

**Note:** The power shortcuts use `systemctl` and are intended for
systemd-based distributions.

### BSPWM Features

- Monochrome window borders and Rofi theme.
- Five named workspaces.
- Automatic spiral window placement.
- Smart gaps: `window_gap` is set to 0 when one or fewer windows are present, and 8 when multiple windows are present.
- Separate Polybar and Picom profiles.
- Dunst notifications.
- Optional wallpaper loaded from a local file.
- Automatic screen-lock integration using `xss-lock` and `i3lock`.

### Shared BSPWM Dependencies

The BSPWM Polybar configuration reuses these existing i3 helper scripts:

```text
.config/i3/scripts/polybar-wifi.sh
.config/i3/scripts/polybar-bluetooth.sh
.config/i3/scripts/rofi-wifi.sh
.config/i3/scripts/rofi-bluetooth.sh
```

Keep these files available when installing the BSPWM configuration. The
Polybar network modules depend on them.

## Dependencies

Install the applications required by the window manager and features you
intend to use. Package names may differ between distributions.

### Window managers and desktop utilities

- i3wm or BSPWM
- SXHKD (for BSPWM)
- Polybar
- Picom
- Rofi
- Kitty
- Yazi
- Dunst and dunstify
- feh

### System utilities and integrations

- Bash and standard command-line utilities
- NetworkManager and `nmcli`
- BlueZ and `bluetoothctl`
- `brightnessctl`
- PulseAudio-compatible `pactl`
- PipeWire `wpctl` (microphone shortcut)
- `xss-lock` and `i3lock`
- `xrandr` and ARandR
- Inter font and Symbols Nerd Font
- CopyQ
- Flameshot and Scrot (i3 screenshot shortcuts)
- Xclip
- Fastfetch

Some features are optional and require their corresponding applications.

## Installation

### 1. Clone the repository

```bash
git clone https://github.com/errorranjith/dotfiles.git
cd dotfiles
```

### 2. Back up existing configuration

Do not overwrite your entire `.config` directory without reviewing it.

```bash
cp -a ~/.config ~/.config.backup
```

### 3. Install BSPWM configuration

Create the configuration directory:

```bash
mkdir -p ~/.config
```

Copy the BSPWM-specific configuration:

```bash
cp -a .config/bspwm ~/.config/
cp -a .config/sxhkd ~/.config/
mkdir -p ~/.config/polybar
cp -a .config/polybar/bspwm ~/.config/polybar/
mkdir -p ~/.config/picom
cp -a .config/picom/bspwm ~/.config/picom/
cp -a .config/rofi ~/.config/
```

Install the shared network helper scripts required by BSPWM Polybar:

```bash
mkdir -p ~/.config/i3/scripts

cp -a .config/i3/scripts/polybar-wifi.sh \
      .config/i3/scripts/polybar-bluetooth.sh \
      .config/i3/scripts/rofi-wifi.sh \
      .config/i3/scripts/rofi-bluetooth.sh \
      ~/.config/i3/scripts/
```

Review the shared Dunst configuration before optionally installing it:

```bash
mkdir -p ~/.config/dunst
cp -i .config/dunst/dunstrc ~/.config/dunst/dunstrc
```

Make the relevant scripts executable:

```bash
chmod +x ~/.config/bspwm/bspwmrc
chmod +x ~/.config/bspwm/scripts/*.sh
chmod +x ~/.config/polybar/bspwm/launch.sh
chmod +x ~/.config/i3/scripts/polybar-wifi.sh
chmod +x ~/.config/i3/scripts/polybar-bluetooth.sh
chmod +x ~/.config/i3/scripts/rofi-wifi.sh
chmod +x ~/.config/i3/scripts/rofi-bluetooth.sh
```

### 4. Review machine-specific settings

Before starting BSPWM, review:

- Brightness device in `notify-osd.sh` (currently `amdgpu_bl1`).
- Battery and AC identifiers in Polybar (currently `BAT0` and `AC`).
- Wallpaper path in `bspwmrc`.
- Installed terminal and browser commands in `sxhkdrc`.
- Font availability in the Polybar configuration.
- Network and Bluetooth helper dependencies.
- Screen-lock and power-management commands.

The wallpaper is optional and is not included in this repository.

### 5. Start BSPWM

Select the BSPWM session from your display manager's session menu.

Do not start BSPWM on top of an existing i3 session. Log out first and
select the intended window-manager session.

### Installing i3

The i3 configuration is located in `.config/i3/`. Review its dependencies
and machine-specific settings before copying it into your home directory.

Avoid copying the entire repository `.config` directory over an existing
configuration. Install only the application directories you intend to use.

## Notes

- Designed primarily for Linux distributions running X11.
- i3 and BSPWM configurations are kept separate.
- Review configurations before replacing existing files.
- Some keybindings require optional applications.
- Hardware-specific settings may need adjustment.
- Personal wallpaper files are not included.
- Back up existing configurations before applying changes.

## License

Feel free to use, modify and adapt these configurations for your own Linux desktop.
