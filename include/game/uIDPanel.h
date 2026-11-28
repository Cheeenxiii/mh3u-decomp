#ifndef MH3U_GAME_UIDPANEL_H
#define MH3U_GAME_UIDPANEL_H

#include "game/uID.h"

/* uIDPanel: 0x298 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uIDPanel {
    uID base; /* 0x000 */
    u8 unk_1E8[0x18]; /* 0x1E8 sub-object (address taken) */
    u8 unk_200[0x40]; /* 0x200 sub-object (address taken) */
    f32 field_240; /* 0x240 n=1 */
    f32 field_244; /* 0x244 n=1 */
    u8 unk_248[0x30];
    u8 field_278; /* 0x278 n=1 */
    u8 field_279; /* 0x279 n=1 */
    u8 unk_27A[0x2];
    u8 field_27C; /* 0x27C n=3 */
    u8 unk_27D[0x3];
    s32 field_280; /* 0x280 n=11 */
    s32 field_284; /* 0x284 n=9 */
    u16 field_288; /* 0x288 n=2 */
    u16 field_28A; /* 0x28A n=4 */
    u16 field_28C; /* 0x28C n=3 */
    u8 unk_28E[0x2];
    s32 field_290; /* 0x290 n=12 */
    u8 field_294; /* 0x294 n=7 */
    u8 unk_295[0x3];
} uIDPanel;
typedef char uIDPanel_size_check[sizeof(uIDPanel) == 0x298 ? 1 : -1];

#endif
