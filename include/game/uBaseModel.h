#ifndef MH3U_GAME_UBASEMODEL_H
#define MH3U_GAME_UBASEMODEL_H

#include "game/uCoord.h"

/* uBaseModel: 0x1E8 bytes, parent uCoord. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uBaseModel {
    uCoord base; /* 0x000 */
    void *field_0F0; /* 0x0F0 n=30 */
    void *field_0F4; /* 0x0F4 n=4 */
    s32 field_0F8; /* 0x0F8 n=12 */
    u32 mLightGroup; /* 0x0FC */
    u32 mLightAttr; /* 0x100 */
    s32 field_104; /* 0x104 n=15 */
    s32 field_108; /* 0x108 n=8 addr-taken */
    s32 field_10C; /* 0x10C n=3 */
    s32 field_110; /* 0x110 n=3 */
    s32 field_114; /* 0x114 n=3 */
    s32 field_118; /* 0x118 n=3 */
    s32 field_11C; /* 0x11C n=3 */
    s32 field_120; /* 0x120 n=5 */
    s32 field_124; /* 0x124 n=3 */
    s32 field_128; /* 0x128 n=3 */
    s32 field_12C; /* 0x12C n=3 */
    s32 field_130; /* 0x130 n=3 */
    s32 field_134; /* 0x134 n=3 */
    s32 field_138; /* 0x138 n=3 */
    s32 field_13C; /* 0x13C n=3 */
    s32 field_140; /* 0x140 n=3 */
    s32 field_144; /* 0x144 n=3 */
    u8 unk_148[0x4];
    f32 field_14C; /* 0x14C n=8 */
    s32 field_150; /* 0x150 n=4 */
    f32 mTransparency; /* 0x154 */
    f32 mBoundaryScale; /* 0x158 */
    s32 mBoundaryCenter; /* 0x15C */
    f32 field_160; /* 0x160 n=4 addr-taken */
    f32 field_164; /* 0x164 n=4 */
    f32 field_168; /* 0x168 n=4 */
    f32 field_16C; /* 0x16C n=7 */
    f32 field_170; /* 0x170 n=2 */
    s32 field_174; /* 0x174 n=1 */
    s32 field_178; /* 0x178 n=1 */
    f32 LightReciver; /* 0x17C */
    s32 field_180; /* 0x180 n=1 */
    u8 unk_184[0x1C];
    u8 unk_1A0[0x40]; /* 0x1A0 sub-object (address taken) */
    s32 field_1E0; /* 0x1E0 n=3 */
    u8 unk_1E4[0x4];
} uBaseModel;
typedef char uBaseModel_size_check[sizeof(uBaseModel) == 0x1E8 ? 1 : -1];

#endif
