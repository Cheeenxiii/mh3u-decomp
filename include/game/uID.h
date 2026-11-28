#ifndef MH3U_GAME_UID_H
#define MH3U_GAME_UID_H

#include "game/uGUI.h"

/* uID: 0x1E8 bytes, parent uGUI. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uID {
    uGUI base; /* 0x000 */
    s32 field_178; /* 0x178 n=8 */
    s32 field_17C; /* 0x17C n=31 */
    s32 field_180; /* 0x180 n=4 */
    s32 field_184; /* 0x184 n=8 */
    s32 field_188; /* 0x188 n=7 */
    u8 unk_18C[0x4];
    s32 field_190; /* 0x190 n=22 */
    void *field_194; /* 0x194 n=29 */
    u8 unk_198[0x2C];
    void *field_1C4; /* 0x1C4 n=1 */
    void *field_1C8; /* 0x1C8 n=1 */
    f32 field_1CC; /* 0x1CC n=2 */
    s32 field_1D0; /* 0x1D0 n=1 */
    s32 field_1D4; /* 0x1D4 n=2 */
    s32 field_1D8; /* 0x1D8 n=2 */
    u8 field_1DC; /* 0x1DC n=1 */
    u8 unk_1DD[0x3];
    void *field_1E0; /* 0x1E0 n=2 */
    u8 field_1E4; /* 0x1E4 n=4 */
    u8 field_1E5; /* 0x1E5 n=1 */
    u8 field_1E6; /* 0x1E6 n=1 */
    u8 field_1E7; /* 0x1E7 n=2 */
} uID;
typedef char uID_size_check[sizeof(uID) == 0x1E8 ? 1 : -1];

#endif
