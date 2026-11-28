#ifndef MH3U_GAME_UPLAYERTEST_H
#define MH3U_GAME_UPLAYERTEST_H

#include "game/uPlayer.h"

/* uPlayerTest_pD5C: what uCharacter.field at 0xD5C points to when the object is a uPlayerTest (seen in 36 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uPlayerTest_pD5C {
    u8 unk_000[0x2];
    u8 field_002; /* 0x002 n=19 */
    u8 unk_003[0x4];
    u8 field_007; /* 0x007 n=3 */
    u8 unk_008[0x34];
    u8 field_03C; /* 0x03C n=1 */
    u8 field_03D; /* 0x03D n=2 */
    u8 field_03E; /* 0x03E n=6 */
    u8 unk_03F[0x1];
    u16 field_040; /* 0x040 n=4 */
    u8 field_042; /* 0x042 n=1 */
    u8 unk_043[0x13];
    u8 field_056; /* 0x056 n=1 */
    u8 unk_057[0x1];
    u8 field_058; /* 0x058 n=3 */
    u8 unk_059[0x17];
    s32 field_070; /* 0x070 n=1 */
    u8 unk_074[0x1C];
    f32 field_090; /* 0x090 n=2 */
    f32 field_094; /* 0x094 n=2 */
    s32 field_098; /* 0x098 n=1 */
    u8 unk_09C[0x3C];
    f32 field_0D8; /* 0x0D8 n=2 */
    f32 field_0DC; /* 0x0DC n=2 */
    f32 field_0E0; /* 0x0E0 n=2 */
    u8 unk_0E4[0x2CC];
    u8 field_3B0; /* 0x3B0 n=2 */
    u8 unk_3B1[0xA1];
    u8 field_452; /* 0x452 n=4 */
    u8 field_453; /* 0x453 n=4 */
    u8 field_454; /* 0x454 n=1 */
    u8 field_455; /* 0x455 n=4 */
    u8 unk_456[0x2];
    u16 field_458; /* 0x458 n=6 */
    u16 field_45A; /* 0x45A n=5 */
    u16 field_45C; /* 0x45C n=2 */
    u8 field_45E; /* 0x45E n=2 */
    u8 field_45F; /* 0x45F n=1 */
    u8 unk_460[0x1];
    u8 field_461; /* 0x461 n=1 */
    u8 unk_462[0x12];
    s32 field_474; /* 0x474 n=1 */
    u8 unk_478[0xE8];
    u16 field_560; /* 0x560 n=2 */
    u8 unk_562[0x2];
    u16 field_564; /* 0x564 n=2 */
    u8 unk_566[0x96];
    u8 field_5FC; /* 0x5FC n=1 */
    u8 unk_5FD[0xB];
    s32 field_608; /* 0x608 n=2 */
    u8 unk_60C[0x34];
    f32 field_640; /* 0x640 n=1 */
    u8 unk_644[0x28];
    s16 field_66C; /* 0x66C n=1 */
    u8 unk_66E[0x1C];
    u8 field_68A; /* 0x68A n=1 */
    u8 field_68B; /* 0x68B n=1 */
    u16 field_68C; /* 0x68C n=1 */
    u8 field_68E; /* 0x68E n=1 */
    u8 unk_68F[0x463];
    u8 field_AF2; /* 0xAF2 n=1 */
    u8 field_AF3; /* 0xAF3 n=2 */
    u16 field_AF4; /* 0xAF4 n=2 */
    s16 field_AF6; /* 0xAF6 n=2 */
    u8 unk_AF8[0x1];
    u8 field_AF9; /* 0xAF9 n=1 */
    u8 unk_AFA[0x2E8];
    u8 field_DE2; /* 0xDE2 n=1 */
    u8 unk_DE3[0xD];
    u8 field_DF0; /* 0xDF0 n=2 */
    u8 unk_DF1[0x1];
    u16 field_DF2; /* 0xDF2 n=1 */
    u8 unk_DF4[0x83];
    s8 field_E77; /* 0xE77 n=1 */
    u8 unk_E78[0x28];
    u8 field_EA0; /* 0xEA0 n=1 */
    u8 unk_EA1[0x624];
    u8 field_14C5; /* 0x14C5 n=1 */
    u8 field_14C6; /* 0x14C6 n=1 */
} uPlayerTest_pD5C;

/* uPlayerTest: 0x26A8 bytes, parent uPlayer. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uPlayerTest {
    uPlayer base; /* 0x000 */
} uPlayerTest;
typedef char uPlayerTest_size_check[sizeof(uPlayerTest) == 0x26A8 ? 1 : -1];

#endif
