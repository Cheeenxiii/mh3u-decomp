#ifndef MH3U_ENGINE_NDRAW_MATERIAL_H
#define MH3U_ENGINE_NDRAW_MATERIAL_H

#include "engine/nDraw/Resource.h"

/* nDraw::Material: 0x108 bytes, parent nDraw::Resource. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct nDraw_Material {
    nDraw_Resource base; /* 0x000 */
    u8 unk_010[0x4];
    s32 field_014; /* 0x014 n=5 */
    s32 field_018; /* 0x018 n=6 */
    s32 field_01C; /* 0x01C n=6 */
    s32 field_020; /* 0x020 n=1 */
    void *field_024; /* 0x024 n=3 */
    s32 field_028; /* 0x028 n=2 */
    s32 field_02C; /* 0x02C n=2 */
    void *field_030; /* 0x030 n=5 */
    u8 unk_034[0x38];
    s32 field_06C; /* 0x06C n=3 */
    s32 field_070; /* 0x070 n=2 addr-taken */
    u8 unk_074[0x8];
    s32 field_07C; /* 0x07C n=1 */
    s32 field_080; /* 0x080 n=1 */
    s32 field_084; /* 0x084 n=2 */
    u8 field_088; /* 0x088 n=8 */
    u8 field_089; /* 0x089 n=8 */
    u8 field_08A; /* 0x08A n=6 */
    u8 field_08B; /* 0x08B n=2 */
    u8 unk_08C[0x4];
    s32 field_090; /* 0x090 n=2 */
    u8 unk_094[0x4];
    s32 field_098; /* 0x098 n=3 */
    u8 field_09C; /* 0x09C n=4 */
    u8 field_09D; /* 0x09D n=3 */
    u8 field_09E; /* 0x09E n=3 */
    u8 field_09F; /* 0x09F n=5 */
    u8 unk_0A0[0x4];
    s32 field_0A4; /* 0x0A4 n=1 */
    u8 unk_0A8[0x4];
    s32 field_0AC; /* 0x0AC n=2 */
    u8 field_0B0; /* 0x0B0 n=3 */
    u8 field_0B1; /* 0x0B1 n=3 */
    u8 field_0B2; /* 0x0B2 n=3 */
    u8 field_0B3; /* 0x0B3 n=10 */
    u8 unk_0B4[0x4];
    s32 field_0B8; /* 0x0B8 n=1 */
    u8 unk_0BC[0x4];
    s32 field_0C0; /* 0x0C0 n=5 */
    u8 field_0C4; /* 0x0C4 n=4 */
    u8 field_0C5; /* 0x0C5 n=4 */
    u8 field_0C6; /* 0x0C6 n=4 */
    u8 field_0C7; /* 0x0C7 n=5 */
    u8 unk_0C8[0x4];
    s32 field_0CC; /* 0x0CC n=1 */
    s32 field_0D0; /* 0x0D0 n=1 */
    s32 field_0D4; /* 0x0D4 n=6 */
    u8 field_0D8; /* 0x0D8 n=4 */
    u8 field_0D9; /* 0x0D9 n=4 */
    u8 field_0DA; /* 0x0DA n=4 */
    u8 field_0DB; /* 0x0DB n=2 */
    u8 unk_0DC[0x4];
    s32 field_0E0; /* 0x0E0 n=1 */
    u8 unk_0E4[0x4];
    s32 field_0E8; /* 0x0E8 n=2 */
    u8 field_0EC; /* 0x0EC n=2 */
    u8 field_0ED; /* 0x0ED n=2 */
    u8 field_0EE; /* 0x0EE n=2 */
    u8 field_0EF; /* 0x0EF n=5 */
    u8 unk_0F0[0x4];
    s32 field_0F4; /* 0x0F4 n=6 */
    s32 field_0F8; /* 0x0F8 n=6 */
    s32 field_0FC; /* 0x0FC n=6 */
    s32 field_100; /* 0x100 n=3 */
    s32 field_104; /* 0x104 n=9 */
} nDraw_Material;
typedef char nDraw_Material_size_check[sizeof(nDraw_Material) == 0x108 ? 1 : -1];

#endif
