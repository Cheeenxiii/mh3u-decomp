#ifndef MH3U_GAME_SSAVEDATA_H
#define MH3U_GAME_SSAVEDATA_H

#include "game/cSystem.h"

/* sSaveData: 0x178 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct sSaveData {
    cSystem base; /* 0x000 */
    u8 unk_014[0xC];
    s32 field_020; /* 0x020 n=8 */
    s32 field_024; /* 0x024 n=8 */
    s32 field_028; /* 0x028 n=6 */
    s32 field_02C; /* 0x02C n=6 */
    s32 field_030; /* 0x030 n=1 */
    u8 unk_034[0x4];
    s32 field_038; /* 0x038 n=3 */
    s32 field_03C; /* 0x03C n=3 */
    u8 unk_040[0x100]; /* 0x040 sub-object (address taken) */
    void *field_140; /* 0x140 n=2 */
    s32 field_144; /* 0x144 n=2 */
    u8 field_148; /* 0x148 n=8 */
    u8 unk_149[0x3];
    s32 field_14C; /* 0x14C n=9 */
    u8 field_150; /* 0x150 n=6 */
    u8 unk_151[0x7];
    s32 field_158; /* 0x158 n=2 */
    s32 field_15C; /* 0x15C n=1 */
    u8 field_160; /* 0x160 n=2 */
    u8 unk_161[0x1];
    u8 field_162; /* 0x162 n=2 */
    u8 field_163; /* 0x163 n=3 */
    u8 field_164; /* 0x164 n=1 */
    u8 field_165; /* 0x165 n=1 */
    u8 unk_166[0x2];
    u8 unk_168[0x8]; /* 0x168 sub-object (address taken) */
    s32 field_170; /* 0x170 n=1 */
    u8 unk_174[0x4];
} sSaveData;
typedef char sSaveData_size_check[sizeof(sSaveData) == 0x178 ? 1 : -1];

#endif
