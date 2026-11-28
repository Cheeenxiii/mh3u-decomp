#ifndef MH3U_GAME_UEM041_H
#define MH3U_GAME_UEM041_H

#include "game/uEnemy.h"

/* uEm041_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm041 (seen in 27 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm041_p1A48 {
    u8 field_000; /* 0x000 n=1 */
    u8 unk_001[0x1];
    u8 field_002; /* 0x002 n=1 */
    u8 field_003; /* 0x003 n=6 */
    u8 unk_004[0x1];
    u8 field_005; /* 0x005 n=3 */
    u8 field_006; /* 0x006 n=3 */
    u8 unk_007[0x2];
    u8 field_009; /* 0x009 n=1 */
    u8 field_00A; /* 0x00A n=1 */
    u8 unk_00B[0x11];
    s16 field_01C; /* 0x01C n=1 */
    u8 unk_01E[0xBC];
    u8 field_0DA; /* 0x0DA n=1 */
    u8 field_0DB; /* 0x0DB n=4 */
    u8 field_0DC; /* 0x0DC n=1 */
    u8 unk_0DD[0x1];
    u8 field_0DE; /* 0x0DE n=2 */
    u8 field_0DF; /* 0x0DF n=8 */
    u8 field_0E0; /* 0x0E0 n=6 */
    u8 unk_0E1[0x2CB];
    f32 field_3AC; /* 0x3AC n=1 */
    u8 unk_3B0[0x3E5];
    u8 field_795; /* 0x795 n=3 */
    u8 unk_796[0x4A];
    u16 field_7E0; /* 0x7E0 n=1 */
    u8 unk_7E2[0x42];
    f32 field_824; /* 0x824 n=1 */
    u8 unk_828[0x7C];
    s32 field_8A4; /* 0x8A4 n=1 */
    u8 unk_8A8[0x74];
    u16 field_91C; /* 0x91C n=3 */
    u16 field_91E; /* 0x91E n=2 */
    u8 unk_920[0x1];
    u8 field_921; /* 0x921 n=1 */
    u8 unk_922[0x2];
    s32 field_924; /* 0x924 n=1 */
    u8 unk_928[0x24];
    u16 field_94C; /* 0x94C n=1 */
    u8 unk_94E[0x2];
    f32 field_950; /* 0x950 n=1 */
    u8 field_954; /* 0x954 n=2 */
    u8 unk_955[0x36];
    u8 field_98B; /* 0x98B n=1 */
    u8 unk_98C[0x88];
    s16 field_A14; /* 0xA14 n=1 */
    s16 field_A16; /* 0xA16 n=1 */
    u8 unk_A18[0xE5];
    u8 field_AFD; /* 0xAFD n=6 */
} uEm041_p1A48;

/* uEm041: 0x2368 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm041 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x1C];
    u8 field_1E8C; /* 0x1E8C n=1 */
    u8 field_1E8D; /* 0x1E8D n=1 addr-taken */
    u8 unk_1E8E[0xA];
    u16 field_1E98; /* 0x1E98 n=2 */
    u16 field_1E9A; /* 0x1E9A n=1 */
    u8 unk_1E9C[0x3A];
    u8 field_1ED6; /* 0x1ED6 n=1 */
    u8 field_1ED7; /* 0x1ED7 n=2 */
    u8 field_1ED8; /* 0x1ED8 n=3 */
    u8 field_1ED9; /* 0x1ED9 n=2 */
    u8 unk_1EDA[0xA];
    s32 field_1EE4; /* 0x1EE4 n=1 */
    u8 unk_1EE8[0x4];
    f32 field_1EEC; /* 0x1EEC n=3 */
    u8 unk_1EF0[0xC];
    u16 field_1EFC; /* 0x1EFC n=1 */
    u8 unk_1EFE[0xA];
    f32 field_1F08; /* 0x1F08 n=1 */
    f32 field_1F0C; /* 0x1F0C n=2 */
    u8 field_1F10; /* 0x1F10 n=3 */
    u8 unk_1F11[0x1];
    u16 field_1F12; /* 0x1F12 n=1 */
    u8 unk_1F14[0x2];
    s8 field_1F16; /* 0x1F16 n=1 */
    u8 field_1F17; /* 0x1F17 n=1 */
    u8 unk_1F18[0x4];
    s32 field_1F1C; /* 0x1F1C n=2 */
    u8 unk_1F20[0x100];
    void *field_2020; /* 0x2020 n=1 */
    u8 field_2024; /* 0x2024 n=1 */
    s8 field_2025; /* 0x2025 n=4 */
    u16 field_2026; /* 0x2026 n=2 */
    u8 unk_2028[0x330];
    f32 field_2358; /* 0x2358 n=1 */
    f32 field_235C; /* 0x235C n=1 */
    u8 field_2360; /* 0x2360 n=1 */
    u8 field_2361; /* 0x2361 n=1 */
    u8 unk_2362[0x2];
    f32 field_2364; /* 0x2364 n=2 */
} uEm041;
typedef char uEm041_size_check[sizeof(uEm041) == 0x2368 ? 1 : -1];

#endif
