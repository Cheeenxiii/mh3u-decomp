#ifndef MH3U_GAME_CBVHCOLLISION_H
#define MH3U_GAME_CBVHCOLLISION_H

#include "mt/MtObject.h"

/* cBVHCollision_p000: what MtObject.field at 0x000 points to when the object is a cBVHCollision (seen in 13 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct cBVHCollision_p000 {
    u8 unk_000[0x1C];
    s32 field_01C; /* 0x01C n=1 */
    u8 unk_020[0x10];
    s32 field_030; /* 0x030 n=9 */
    u8 unk_034[0x20];
    s32 field_054; /* 0x054 n=1 */
    u8 unk_058[0xAC];
    s32 field_104; /* 0x104 n=2 */
    u8 unk_108[0x6C];
    s32 field_174; /* 0x174 n=1 */
} cBVHCollision_p000;

/* cBVHCollision: 0x768 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct cBVHCollision {
    MtObject base; /* 0x000 */
    u8 unk_004[0x14];
    s32 field_018; /* 0x018 n=3 */
    s32 field_01C; /* 0x01C n=3 */
    s32 field_020; /* 0x020 n=5 */
    u8 unk_024[0x4];
    s32 field_028; /* 0x028 n=3 */
    u8 unk_02C[0x4];
    f32 field_030; /* 0x030 n=3 */
    void *field_034; /* 0x034 n=12 */
    u8 unk_038[0x8];
    u8 field_040; /* 0x040 n=3 */
    u8 unk_041[0x3];
    u8 unk_044[0x4]; /* 0x044 sub-object (address taken) */
    f32 field_048; /* 0x048 n=3 */
    u8 unk_04C[0x4];
    f32 field_050; /* 0x050 n=3 */
    u8 unk_054[0x714];
} cBVHCollision;
typedef char cBVHCollision_size_check[sizeof(cBVHCollision) == 0x768 ? 1 : -1];

#endif
