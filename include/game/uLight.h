#ifndef MH3U_GAME_ULIGHT_H
#define MH3U_GAME_ULIGHT_H

#include "game/cUnit.h"

/* uLight: 0xE0 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uLight {
    cUnit base; /* 0x000 */
    s32 field_030; /* 0x030 n=2 */
    u32 mGroup; /* 0x034 */
    f32 mBalance; /* 0x038 */
    f32 ShadowGroup0; /* 0x03C */
    f32 field_040; /* 0x040 n=2 */
    u8 unk_044[0x4];
    f32 field_048; /* 0x048 n=4 */
    f32 field_04C; /* 0x04C n=4 */
    f32 field_050; /* 0x050 n=4 */
    f32 field_054; /* 0x054 n=3 */
    s32 field_058; /* 0x058 n=1 addr-taken */
    s32 field_05C; /* 0x05C n=1 */
    s32 field_060; /* 0x060 n=1 */
    s32 field_064; /* 0x064 n=1 */
    u8 unk_068[0x14];
    s32 field_07C; /* 0x07C n=1 */
    s32 field_080; /* 0x080 n=1 */
    s32 field_084; /* 0x084 n=1 */
    s32 field_088; /* 0x088 n=3 */
    s32 field_08C; /* 0x08C n=1 */
    u8 unk_090[0x4];
    s32 field_094; /* 0x094 n=1 */
    s32 field_098; /* 0x098 n=1 */
    s32 field_09C; /* 0x09C n=1 */
    s32 field_0A0; /* 0x0A0 n=2 */
    u8 unk_0A4[0x4];
    f32 field_0A8; /* 0x0A8 n=4 */
    f32 field_0AC; /* 0x0AC n=4 */
    f32 field_0B0; /* 0x0B0 n=4 */
    f32 field_0B4; /* 0x0B4 n=4 */
    f32 field_0B8; /* 0x0B8 n=4 */
    f32 field_0BC; /* 0x0BC n=4 */
    f32 field_0C0; /* 0x0C0 n=4 */
    f32 field_0C4; /* 0x0C4 n=4 */
    f32 field_0C8; /* 0x0C8 n=4 */
    f32 field_0CC; /* 0x0CC n=4 */
    f32 field_0D0; /* 0x0D0 n=4 */
    f32 field_0D4; /* 0x0D4 n=4 */
    s32 field_0D8; /* 0x0D8 n=5 */
    f32 mLightMapAtten; /* 0x0DC */
} uLight;
typedef char uLight_size_check[sizeof(uLight) == 0xE0 ? 1 : -1];

#endif
