#ifndef MH3U_GAME_UIDMAKEAPPEARANCE_H
#define MH3U_GAME_UIDMAKEAPPEARANCE_H

#include "game/uID.h"

/* uIDMakeAppearance: 0x5A0 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uIDMakeAppearance {
    uID base; /* 0x000 */
    u8 unk_1E8[0x80];
    s32 field_268; /* 0x268 n=3 */
    s32 field_26C; /* 0x26C n=3 */
    u8 unk_270[0x234];
    s32 field_4A4; /* 0x4A4 n=1 */
    u8 unk_4A8[0x80];
    s32 field_528; /* 0x528 n=1 */
    u8 unk_52C[0x68];
    void *field_594; /* 0x594 n=2 */
    u8 unk_598[0x4];
    s32 field_59C; /* 0x59C n=3 */
} uIDMakeAppearance;
typedef char uIDMakeAppearance_size_check[sizeof(uIDMakeAppearance) == 0x5A0 ? 1 : -1];

#endif
