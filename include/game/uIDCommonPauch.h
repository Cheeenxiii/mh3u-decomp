#ifndef MH3U_GAME_UIDCOMMONPAUCH_H
#define MH3U_GAME_UIDCOMMONPAUCH_H

#include "game/uIDCommon.h"

/* uIDCommonPauch_p000: what MtObject.field at 0x000 points to when the object is a uIDCommonPauch (seen in 11 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uIDCommonPauch_p000 {
    u8 unk_000[0x70];
    s32 field_070; /* 0x070 n=4 */
    u8 unk_074[0x24];
    s32 field_098; /* 0x098 n=1 */
    u8 unk_09C[0x38];
    s32 field_0D4; /* 0x0D4 n=6 */
    s32 field_0D8; /* 0x0D8 n=4 */
    u8 unk_0DC[0x24];
    s32 field_100; /* 0x100 n=1 */
} uIDCommonPauch_p000;

/* uIDCommonPauch: 0x608 bytes, parent uIDCommon. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uIDCommonPauch {
    uIDCommon base; /* 0x000 */
    u8 unk_208[0x10];
    void *field_218; /* 0x218 n=4 */
    u8 unk_21C[0x10];
    u8 unk_22C[0x74]; /* 0x22C sub-object (address taken) */
    u8 unk_2A0[0x20]; /* 0x2A0 sub-object (address taken) */
    u8 unk_2C0[0x4]; /* 0x2C0 sub-object (address taken) */
    s32 field_2C4; /* 0x2C4 n=3 */
    u8 unk_2C8[0xB8];
    void *field_380; /* 0x380 n=3 */
    u8 unk_384[0x34];
    void *field_3B8; /* 0x3B8 n=3 */
    u8 unk_3BC[0xB0];
    void *field_46C; /* 0x46C n=5 */
    u8 unk_470[0x8];
    s32 field_478; /* 0x478 n=4 */
    u8 unk_47C[0x4];
    void *field_480; /* 0x480 n=6 */
    u8 unk_484[0x4];
    s32 field_488; /* 0x488 n=4 */
    s32 field_48C; /* 0x48C n=3 */
    u8 unk_490[0x8];
    void *field_498; /* 0x498 n=3 */
    void *field_49C; /* 0x49C n=3 */
    u8 unk_4A0[0x4];
    s32 field_4A4; /* 0x4A4 n=3 */
    s32 field_4A8; /* 0x4A8 n=3 */
    u8 unk_4AC[0x14];
    s32 field_4C0; /* 0x4C0 n=3 */
    s32 field_4C4; /* 0x4C4 n=3 */
    u8 unk_4C8[0x8];
    s32 field_4D0; /* 0x4D0 n=3 */
    u8 unk_4D4[0xD4];
    void *field_5A8; /* 0x5A8 n=3 */
    void *field_5AC; /* 0x5AC n=3 */
    u8 unk_5B0[0x2C];
    s32 field_5DC; /* 0x5DC n=6 */
    u8 unk_5E0[0x28];
} uIDCommonPauch;
typedef char uIDCommonPauch_size_check[sizeof(uIDCommonPauch) == 0x608 ? 1 : -1];

#endif
