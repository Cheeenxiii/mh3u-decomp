#ifndef MH3U_GAME_UEM032_H
#define MH3U_GAME_UEM032_H

#include "game/uEnemy.h"

/* uEm032_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm032 (seen in 34 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm032_p1A48 {
    u8 unk_000[0x3];
    u8 field_003; /* 0x003 n=2 */
    u8 unk_004[0x1];
    u8 field_005; /* 0x005 n=21 */
    u8 field_006; /* 0x006 n=1 */
    u8 unk_007[0x3];
    u8 field_00A; /* 0x00A n=7 */
    u8 unk_00B[0x5];
    u8 field_010; /* 0x010 n=1 */
    u8 field_011; /* 0x011 n=1 */
    u8 unk_012[0x16];
    f32 field_028; /* 0x028 n=6 */
    f32 field_02C; /* 0x02C n=2 */
    s32 field_030; /* 0x030 n=4 */
    u8 unk_034[0x8];
    f32 field_03C; /* 0x03C n=2 */
    u8 unk_040[0x40];
    s32 field_080; /* 0x080 n=6 */
    s32 field_084; /* 0x084 n=1 */
    u8 unk_088[0x8];
    f32 field_090; /* 0x090 n=1 */
    u8 unk_094[0x46];
    u8 field_0DA; /* 0x0DA n=3 */
    u8 unk_0DB[0x4];
    u8 field_0DF; /* 0x0DF n=2 */
    u8 field_0E0; /* 0x0E0 n=3 */
    u8 unk_0E1[0x16];
    u8 field_0F7; /* 0x0F7 n=1 */
    u8 unk_0F8[0x1];
    u8 field_0F9; /* 0x0F9 n=1 */
    u8 field_0FA; /* 0x0FA n=1 */
    u8 unk_0FB[0x29];
    f32 field_124; /* 0x124 n=2 */
    u8 unk_128[0x138];
    f32 field_260; /* 0x260 n=1 */
    u8 unk_264[0x4];
    f32 field_268; /* 0x268 n=6 */
    f32 field_26C; /* 0x26C n=1 */
    f32 field_270; /* 0x270 n=1 */
    f32 field_274; /* 0x274 n=1 */
    f32 field_278; /* 0x278 n=3 */
    f32 field_27C; /* 0x27C n=1 */
    u8 unk_280[0x41];
    u8 field_2C1; /* 0x2C1 n=1 */
    u8 unk_2C2[0x118];
    u8 field_3DA; /* 0x3DA n=1 */
    u8 unk_3DB[0x3EE];
    u8 field_7C9; /* 0x7C9 n=1 */
    u8 field_7CA; /* 0x7CA n=1 */
    u8 unk_7CB[0x18B];
    u8 field_956; /* 0x956 n=1 */
} uEm032_p1A48;

/* uEm032: 0x1E90 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm032 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x20];
} uEm032;
typedef char uEm032_size_check[sizeof(uEm032) == 0x1E90 ? 1 : -1];

#endif
