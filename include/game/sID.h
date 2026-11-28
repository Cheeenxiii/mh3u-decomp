#ifndef MH3U_GAME_SID_H
#define MH3U_GAME_SID_H

#include "game/sAppSystemBase.h"

/* sID: 0x3F0 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct sID {
    sAppSystemBase base; /* 0x000 */
    s32 field_014; /* 0x014 n=1 */
    s32 field_018; /* 0x018 n=1 */
    u8 field_01C; /* 0x01C n=1 */
    u8 unk_01D[0x3];
    s32 field_020; /* 0x020 n=1 */
    u8 unk_024[0x4];
    s32 field_028; /* 0x028 n=1 */
    u8 unk_02C[0x2C];
    s32 field_058; /* 0x058 n=2 */
    u8 unk_05C[0x294];
    s32 field_2F0; /* 0x2F0 n=2 */
    u8 unk_2F4[0x4];
    s32 field_2F8; /* 0x2F8 n=5 addr-taken */
    s32 field_2FC; /* 0x2FC n=5 */
    u8 unk_300[0x10];
    u8 field_310; /* 0x310 n=4 */
    u8 unk_311[0x1];
    u8 field_312; /* 0x312 n=6 */
    u8 unk_313[0x55];
    s32 field_368; /* 0x368 n=1 */
    s32 field_36C; /* 0x36C n=2 */
    u8 unk_370[0x2A];
    u8 field_39A; /* 0x39A n=1 */
    u8 unk_39B[0x39];
    u8 unk_3D4[0x4]; /* 0x3D4 sub-object (address taken) */
    s32 field_3D8; /* 0x3D8 n=2 */
    s32 field_3DC; /* 0x3DC n=1 */
    u8 unk_3E0[0x4];
    void *field_3E4; /* 0x3E4 n=2 */
    u8 unk_3E8[0x8];
} sID;
typedef char sID_size_check[sizeof(sID) == 0x3F0 ? 1 : -1];

#endif
