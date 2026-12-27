/* reUndr2 PS5, MIT. Public libScePad data prefix, no proprietary SDK headers. */
#ifndef NFSU2_PAD_PS5_H
#define NFSU2_PAD_PS5_H
#include <stdint.h>
#include "input/xinput_xbox.h"
typedef struct Nfsu2PadData {
    uint32_t buttons;
    uint8_t lx, ly, rx, ry, l2, r2;
    uint8_t reserved[66];
    uint8_t connected;
    uint8_t tail[179];
} Nfsu2PadData;
void nfsu2_ps5_translate_pad(const Nfsu2PadData *src, XBOX_GAMEPAD *dst);
void nfsu2_ps5_input_shutdown(void);
uint32_t nfsu2_ps5_pad_buttons(void);
void nfsu2_ps5_pad_hold(int menu_open);
/* Pad state shared with the recompiled game.  The right stick is kept in
 * XInput sign/scale convention, like the gamepad struct nfsu2_ps5_translate_pad
 * produces, for the right-stick camera look. */
extern volatile int16_t nfsu2_ps5_rstick[2][2];
/* Options -> Gameplay.  The trigger effects are applied to pads that are
 * already open; a later hot-plug gets the current setting when it connects. */
void nfsu2_ps5_set_triggers(int on);
void nfsu2_ps5_set_steer_linearity(int level);
#endif
