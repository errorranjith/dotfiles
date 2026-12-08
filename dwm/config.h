/* See LICENSE file for copyright and license details. */
#include <X11/XF86keysym.h>
/* appearance */

/* appearance */
static const unsigned int borderpx = 2;
static const unsigned int snap = 32;
static const int showbar = 1;
static const int topbar = 1;

static const char *fonts[] = {"monospace:size=10"};

static const char col_black[] = "#101010";
static const char col_dark[] = "#202020";
static const char col_grey[] = "#A0A0A0";
static const char col_white[] = "#FFFFFF";

static const char *colors[][3] = {
    /*               fg           bg          border */
    [SchemeNorm] = {col_grey, col_black, col_dark},
    [SchemeSel] = {col_white, col_dark, col_white},
};

/* tagging */
static const char *tags[] = {"1", "2", "3", "4", "5", "6", "7", "8", "9"};

static const Rule rules[] = {
    /* class       instance      title    tags mask   isfloating   monitor */
    {"Gimp-2.10", NULL, NULL, 0, 1, -1},
    {"Helium", NULL, NULL, 0, 0, -1},
};

/* layout(s) */
static const float mfact = 0.55; /* factor of master area size [0.05..0.95] */
static const int nmaster = 1;    /* number of clients in master area */
static const int resizehints =
    1; /* 1 means respect size hints in tiled resizals */
static const int lockfullscreen =
    1; /* 1 will force focus on the fullscreen window */
static const int refreshrate =
    120; /* refresh rate (per second) for client move/resize */

static const Layout layouts[] = {
    {"[]=", tile},
    {"[M]", monocle},
    {"><>", NULL},
};

/* key definitions */
#define MODKEY Mod4Mask
#define TAGKEYS(KEY, TAG)                                                      \
  {MODKEY, KEY, view, {.ui = 1 << TAG}},                                       \
      {MODKEY | ControlMask, KEY, toggleview, {.ui = 1 << TAG}},               \
      {MODKEY | ShiftMask, KEY, tag, {.ui = 1 << TAG}},                        \
      {MODKEY | ControlMask | ShiftMask, KEY, toggletag, {.ui = 1 << TAG}},

/* helper for spawning shell commands in the pre dwm-5.0 fashion */
#define SHCMD(cmd)                                                             \
  {                                                                            \
    .v = (const char *[]) { "/bin/sh", "-c", cmd, NULL }                       \
  }

/* commands */
static char dmenumon[8]; /* component of dmenucmd, manipulated in spawn() */
static const char *dmenucmd[] = {"rofi", "-show", "drun", NULL};
static const char *termcmd[] = {"kitty", NULL};
static const char *statuscmd[] = {"/bin/bash", "-c",
                                  "exec ~/.config/dwm/scripts/status.sh", NULL};
/* System controls */
static const char *brightnessupcmd[] = {
    "/bin/bash", "-c", "$HOME/.config/dwm/scripts/brightness.sh up", NULL};

static const char *brightnessdowncmd[] = {
    "/bin/bash", "-c", "$HOME/.config/dwm/scripts/brightness.sh down", NULL};

static const char *volumeupcmd[] = {
    "/bin/bash", "-c", "$HOME/.config/dwm/scripts/volume.sh up", NULL};

static const char *volumedowncmd[] = {
    "/bin/bash", "-c", "$HOME/.config/dwm/scripts/volume.sh down", NULL};

static const char *volumemutecmd[] = {
    "/bin/bash", "-c", "$HOME/.config/dwm/scripts/volume.sh mute", NULL};

static const char *lockcmd[] = {"/bin/bash", "-c",
                                "$HOME/.config/dwm/scripts/lock.sh", NULL};
static const Key keys[] = {
    /* modifier                         key        function        argument */

    /* Applications */
    {MODKEY, XK_Return, spawn, {.v = termcmd}},
    {MODKEY, XK_p, spawn, {.v = dmenucmd}},

    /* Window navigation */
    {MODKEY, XK_j, focusstack, {.i = +1}},
    {MODKEY, XK_k, focusstack, {.i = -1}},

    /* Master area */
    {MODKEY, XK_h, setmfact, {.f = -0.05}},
    {MODKEY, XK_l, setmfact, {.f = +0.05}},
    {MODKEY, XK_i, incnmaster, {.i = +1}},
    {MODKEY, XK_d, incnmaster, {.i = -1}},
    {MODKEY | ShiftMask, XK_Return, zoom, {0}},

    /* Layouts */
    {MODKEY, XK_t, setlayout, {.v = &layouts[0]}},
    {MODKEY, XK_m, setlayout, {.v = &layouts[1]}},
    {MODKEY, XK_f, setlayout, {.v = &layouts[2]}},
    {MODKEY, XK_space, setlayout, {0}},
    {MODKEY | ShiftMask, XK_space, togglefloating, {0}},

    /* Window management */
    {MODKEY | ShiftMask, XK_q, killclient, {0}},
    {MODKEY | ControlMask | ShiftMask, XK_q, quit, {0}},
    {MODKEY, XK_b, togglebar, {0}},
    {MODKEY, XK_Tab, view, {0}},

    /*status bar */
    {MODKEY | ShiftMask, XK_s, spawn, {.v = statuscmd}},

    /* Tags */
    {MODKEY, XK_0, view, {.ui = ~0}},
    {MODKEY | ShiftMask, XK_0, tag, {.ui = ~0}},

    TAGKEYS(XK_1, 0) TAGKEYS(XK_2, 1) TAGKEYS(XK_3, 2) TAGKEYS(XK_4, 3)
        TAGKEYS(XK_5, 4) TAGKEYS(XK_6, 5) TAGKEYS(XK_7, 6) TAGKEYS(XK_8, 7)
            TAGKEYS(XK_9, 8)

    /* Multi-monitor */
    {MODKEY, XK_comma, focusmon, {.i = -1}},
    {MODKEY, XK_period, focusmon, {.i = +1}},
    {MODKEY | ShiftMask, XK_comma, tagmon, {.i = -1}},
    {MODKEY | ShiftMask, XK_period, tagmon, {.i = +1}},

    /* Additional applications */
    {MODKEY | ShiftMask,
     XK_Return,
     spawn,
     {.v = (const char *[]){"kitty", NULL}}},
    {MODKEY, XK_e, spawn, {.v = (const char *[]){"thunar", NULL}}},
    {MODKEY, XK_w, spawn, {.v = (const char *[]){"helium", NULL}}},
    {MODKEY, XK_g, spawn, {.v = (const char *[]){"gimp", NULL}}},

    /* Brightness */
    {0, XF86XK_MonBrightnessUp, spawn, {.v = brightnessupcmd}},
    {0, XF86XK_MonBrightnessDown, spawn, {.v = brightnessdowncmd}},

    /* Volume */
    {0, XF86XK_AudioRaiseVolume, spawn, {.v = volumeupcmd}},
    {0, XF86XK_AudioLowerVolume, spawn, {.v = volumedowncmd}},
    {0, XF86XK_AudioMute, spawn, {.v = volumemutecmd}},

    /* Security */
    {MODKEY | ShiftMask, XK_l, spawn, {.v = lockcmd}},
};

/* button definitions */
/* click can be ClkTagBar, ClkLtSymbol, ClkStatusText, ClkWinTitle,
 * ClkClientWin, or ClkRootWin */
static const Button buttons[] = {
    /* click                event mask      button          function
       argument */
    {ClkLtSymbol, 0, Button1, setlayout, {0}},
    {ClkLtSymbol, 0, Button3, setlayout, {.v = &layouts[2]}},
    {ClkWinTitle, 0, Button2, zoom, {0}},
    {ClkStatusText, 0, Button2, spawn, {.v = termcmd}},
    {ClkClientWin, MODKEY, Button1, movemouse, {0}},
    {ClkClientWin, MODKEY, Button2, togglefloating, {0}},
    {ClkClientWin, MODKEY, Button3, resizemouse, {0}},
    {ClkTagBar, 0, Button1, view, {0}},
    {ClkTagBar, 0, Button3, toggleview, {0}},
    {ClkTagBar, MODKEY, Button1, tag, {0}},
    {ClkTagBar, MODKEY, Button3, toggletag, {0}},
};
