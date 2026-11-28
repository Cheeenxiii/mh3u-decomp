#ifndef MH3U_GAME_UEM075_H
#define MH3U_GAME_UEM075_H

#include "game/uEnemy.h"

/* uEm075_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm075 (seen in 22 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm075_p1A48 {
    u8 field_000; /* 0x000 n=1 */
    u8 unk_001[0x2];
    u8 field_003; /* 0x003 n=3 */
    u8 unk_004[0x1];
    u8 field_005; /* 0x005 n=5 */
    u8 field_006; /* 0x006 n=1 */
    u8 field_007; /* 0x007 n=1 */
    u8 unk_008[0x2];
    u8 field_00A; /* 0x00A n=1 */
    u8 unk_00B[0x81];
    s32 field_08C; /* 0x08C n=1 */
    u8 unk_090[0x4A];
    u8 field_0DA; /* 0x0DA n=3 */
    u8 field_0DB; /* 0x0DB n=1 */
    u8 field_0DC; /* 0x0DC n=3 */
    u8 unk_0DD[0x1];
    u8 field_0DE; /* 0x0DE n=5 */
    u8 field_0DF; /* 0x0DF n=1 */
    u8 field_0E0; /* 0x0E0 n=4 */
    u8 unk_0E1[0x16];
    u8 field_0F7; /* 0x0F7 n=1 */
    u8 unk_0F8[0x1];
    u8 field_0F9; /* 0x0F9 n=1 */
    u8 field_0FA; /* 0x0FA n=1 */
    u8 unk_0FB[0x15D];
    u8 field_258; /* 0x258 n=2 */
    u8 field_259; /* 0x259 n=1 */
    u8 field_25A; /* 0x25A n=1 */
    u8 field_25B; /* 0x25B n=1 */
    u8 unk_25C[0x2];
    u8 field_25E; /* 0x25E n=1 */
    u8 unk_25F[0x536];
    u8 field_795; /* 0x795 n=1 */
    u8 unk_796[0x62];
    s32 field_7F8; /* 0x7F8 n=2 */
    s32 field_7FC; /* 0x7FC n=3 */
    u8 unk_800[0x20];
    f32 field_820; /* 0x820 n=1 */
    u8 unk_824[0x92];
    u16 field_8B6; /* 0x8B6 n=2 */
    u8 unk_8B8[0x64];
    u16 field_91C; /* 0x91C n=1 */
    u16 field_91E; /* 0x91E n=2 */
    u8 unk_920[0x34];
    u8 field_954; /* 0x954 n=1 */
    u8 unk_955[0x1F];
    f32 field_974; /* 0x974 n=1 */
    u8 unk_978[0x64];
    u8 field_9DC; /* 0x9DC n=1 */
    u8 unk_9DD[0x7];
    u16 field_9E4; /* 0x9E4 n=1 */
    u8 unk_9E6[0x2];
    f32 field_9E8; /* 0x9E8 n=2 */
    f32 field_9EC; /* 0x9EC n=2 */
    u8 unk_9F0[0x36];
    u16 field_A26; /* 0xA26 n=1 */
    u8 unk_A28[0x4];
    u8 field_A2C; /* 0xA2C n=1 */
    u8 field_A2D; /* 0xA2D n=1 */
    u8 unk_A2E[0xA];
    u8 field_A38; /* 0xA38 n=2 */
    u8 field_A39; /* 0xA39 n=1 */
    u8 unk_A3A[0x1B];
    u8 field_A55; /* 0xA55 n=1 */
} uEm075_p1A48;

/* uEm075: 0x2138 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm075 {
    uEnemy base; /* 0x000 */
    f32 fRampagePoint; /* 0x1E70 */
    s32 oldFightLevel; /* 0x1E74 */
    u32 fullPowerFlag; /* 0x1E78 */
    f32 fMatColorRate; /* 0x1E7C */
    s32 field_1E80; /* 0x1E80 n=3 */
    u8 unk_1E84[0x14];
    f32 field_1E98; /* 0x1E98 n=2 */
    s32 field_1E9C; /* 0x1E9C n=1 */
    s32 field_1EA0; /* 0x1EA0 n=1 */
    s32 field_1EA4; /* 0x1EA4 n=1 */
    u32 eruptionAllDamageCount; /* 0x1EA8 */
    u8 unk_1EAC[0x4];
    s32 field_1EB0; /* 0x1EB0 n=1 */
    f32 field_1EB4; /* 0x1EB4 n=2 */
    s8 field_1EB8; /* 0x1EB8 n=3 */
    u8 unk_1EB9[0x3B];
    s32 field_1EF4; /* 0x1EF4 n=1 */
    s32 field_1EF8; /* 0x1EF8 n=1 */
    s32 field_1EFC; /* 0x1EFC n=1 */
    s32 field_1F00; /* 0x1F00 n=1 */
    s32 field_1F04; /* 0x1F04 n=1 */
    s32 field_1F08; /* 0x1F08 n=1 */
    u8 unk_1F0C[0x4];
    s32 field_1F10; /* 0x1F10 n=1 */
    u8 unk_1F14[0x21C];
    s32 field_2130; /* 0x2130 n=2 */
    u8 unk_2134[0x4];
} uEm075;
typedef char uEm075_size_check[sizeof(uEm075) == 0x2138 ? 1 : -1];

#endif
