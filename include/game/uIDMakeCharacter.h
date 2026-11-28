#ifndef MH3U_GAME_UIDMAKECHARACTER_H
#define MH3U_GAME_UIDMAKECHARACTER_H

#include "game/uIDMakeAppearance.h"

/* uIDMakeCharacter: 0xA20 bytes, parent uIDMakeAppearance. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uIDMakeCharacter {
    uIDMakeAppearance base; /* 0x000 */
    s32 field_5A0; /* 0x5A0 n=3 */
    s32 field_5A4; /* 0x5A4 n=5 */
    u8 unk_5A8[0x4];
    s32 field_5AC; /* 0x5AC n=3 */
    s32 field_5B0; /* 0x5B0 n=14 */
    s32 field_5B4; /* 0x5B4 n=13 */
    u8 unk_5B8[0x4];
    s32 field_5BC; /* 0x5BC n=15 */
    u8 unk_5C0[0x4];
    s32 field_5C4; /* 0x5C4 n=3 */
    s32 field_5C8; /* 0x5C8 n=5 */
    s32 field_5CC; /* 0x5CC n=13 */
    s32 field_5D0; /* 0x5D0 n=35 */
    s32 field_5D4; /* 0x5D4 n=32 */
    s32 field_5D8; /* 0x5D8 n=43 */
    s32 field_5DC; /* 0x5DC n=3 */
    u8 unk_5E0[0x4];
    s32 field_5E4; /* 0x5E4 n=5 */
    s32 field_5E8; /* 0x5E8 n=5 */
    s32 field_5EC; /* 0x5EC n=5 */
    s32 field_5F0; /* 0x5F0 n=5 */
    s32 field_5F4; /* 0x5F4 n=4 */
    u8 unk_5F8[0x18];
    s32 field_610; /* 0x610 n=5 */
    s32 field_614; /* 0x614 n=5 */
    s32 field_618; /* 0x618 n=8 */
    u8 unk_61C[0x4];
    f32 field_620; /* 0x620 n=3 */
    f32 field_624; /* 0x624 n=3 */
    f32 field_628; /* 0x628 n=3 */
    u8 unk_62C[0x4];
    s32 field_630; /* 0x630 n=4 */
    s32 field_634; /* 0x634 n=4 */
    s32 field_638; /* 0x638 n=4 */
    u8 unk_63C[0x4];
    f32 field_640; /* 0x640 n=3 */
    f32 field_644; /* 0x644 n=3 */
    f32 field_648; /* 0x648 n=3 */
    u8 unk_64C[0x4];
    f32 field_650; /* 0x650 n=3 */
    f32 field_654; /* 0x654 n=3 */
    f32 field_658; /* 0x658 n=3 */
    u8 unk_65C[0x8];
    s32 field_664; /* 0x664 n=3 */
    u8 unk_668[0x39C];
    void *field_A04; /* 0xA04 n=14 */
    s32 field_A08; /* 0xA08 n=15 */
    s32 field_A0C; /* 0xA0C n=13 */
    u8 unk_A10[0x10];
} uIDMakeCharacter;
typedef char uIDMakeCharacter_size_check[sizeof(uIDMakeCharacter) == 0xA20 ? 1 : -1];

#endif
