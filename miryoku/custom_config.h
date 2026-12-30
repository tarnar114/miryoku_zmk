// Copyright 2021 Manna Harbour
// https://github.com/manna-harbour/miryoku


// Send Right Ctrl wherever Miryoku uses Left Ctrl. Windows' Caps Lock / Left
// Ctrl scancode swap applies to all keyboards but leaves Right Ctrl alone.
#include <dt-bindings/zmk/keys.h>
#include <dt-bindings/zmk/modifiers.h>
#undef LCTRL
#define LCTRL (RIGHT_CONTROL)
#undef LC
#define LC(keycode) RC(keycode)
