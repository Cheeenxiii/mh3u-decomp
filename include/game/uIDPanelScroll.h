#ifndef MH3U_GAME_UIDPANELSCROLL_H
#define MH3U_GAME_UIDPANELSCROLL_H

#include "game/uIDPanel.h"

/* uIDPanelScroll: 0x358 bytes, parent uIDPanel. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uIDPanelScroll {
    uIDPanel base; /* 0x000 */
    u8 unk_298[0x1];
    u8 field_299; /* 0x299 n=3 */
    u8 unk_29A[0x2];
    u16 field_29C; /* 0x29C n=3 */
    u16 field_29E; /* 0x29E n=3 */
    s16 field_2A0; /* 0x2A0 n=2 */
    u16 field_2A2; /* 0x2A2 n=3 */
    u8 unk_2A4[0x14];
    s32 field_2B8; /* 0x2B8 n=1 */
    s32 field_2BC; /* 0x2BC n=1 */
    s32 field_2C0; /* 0x2C0 n=3 */
    s32 field_2C4; /* 0x2C4 n=3 */
    s32 field_2C8; /* 0x2C8 n=2 */
    s32 field_2CC; /* 0x2CC n=2 */
    u8 unk_2D0[0x2];
    s16 field_2D2; /* 0x2D2 n=2 */
    u8 unk_2D4[0x80];
    void *field_354; /* 0x354 n=4 addr-taken */
} uIDPanelScroll;
typedef char uIDPanelScroll_size_check[sizeof(uIDPanelScroll) == 0x358 ? 1 : -1];

#endif
