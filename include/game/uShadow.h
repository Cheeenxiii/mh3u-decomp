#ifndef MH3U_GAME_USHADOW_H
#define MH3U_GAME_USHADOW_H

#include "game/cUnit.h"

/* uShadow: 0xC0 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uShadow {
    cUnit base; /* 0x000 */
    void *mpDepthMap; /* 0x030 */
    u32 mShadowGroup; /* 0x034 */
    f32 field_038; /* 0x038 n=3 */
    f32 field_03C; /* 0x03C n=3 */
    f32 field_040; /* 0x040 n=7 */
    u8 unk_044[0x4];
    MtVector4 mShadowViewSize; /* 0x048 */
    f32 field_058; /* 0x058 n=2 */
    f32 mAlphaThreshold; /* 0x05C */
    u8 unk_060[0x8];
    void *mpTargetLight; /* 0x068 */
    f32 field_06C; /* 0x06C n=8 */
    u8 mTargetLightEnable; /* 0x070 */
    u8 field_071; /* 0x071 n=4 */
    u8 field_072; /* 0x072 n=4 */
    u8 unk_073[0x1];
    void *field_074; /* 0x074 n=5 */
    void *field_078; /* 0x078 n=8 */
    u8 field_07C; /* 0x07C n=3 */
    u8 field_07D; /* 0x07D n=2 */
    u8 unk_07E[0x2];
    s32 field_080; /* 0x080 n=4 */
    s32 field_084; /* 0x084 n=2 */
    u8 unk_088[0x8];
    f32 field_090; /* 0x090 n=2 */
    f32 field_094; /* 0x094 n=2 */
    f32 field_098; /* 0x098 n=2 */
    f32 field_09C; /* 0x09C n=2 */
    f32 field_0A0; /* 0x0A0 n=2 */
    f32 field_0A4; /* 0x0A4 n=2 */
    f32 field_0A8; /* 0x0A8 n=2 */
    f32 field_0AC; /* 0x0AC n=2 */
    f32 field_0B0; /* 0x0B0 n=2 */
    f32 field_0B4; /* 0x0B4 n=2 */
    f32 field_0B8; /* 0x0B8 n=2 */
    f32 field_0BC; /* 0x0BC n=2 */
} uShadow;
typedef char uShadow_size_check[sizeof(uShadow) == 0xC0 ? 1 : -1];

#endif
