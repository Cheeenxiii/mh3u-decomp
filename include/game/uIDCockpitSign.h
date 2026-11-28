#ifndef MH3U_GAME_UIDCOCKPITSIGN_H
#define MH3U_GAME_UIDCOCKPITSIGN_H

#include "game/uIDCockpit.h"

/* uIDCockpitSign_p464: what the field at 0x464 points to when the object is a uIDCockpitSign (seen in 10 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uIDCockpitSign_p464 {
    u8 unk_000[0x6C];
    f32 field_06C; /* 0x06C n=1 */
    u8 unk_070[0x20];
    f32 field_090; /* 0x090 n=1 */
    u8 unk_094[0x4C];
    u16 field_0E0; /* 0x0E0 n=2 */
    u8 unk_0E2[0x1E];
    u8 field_100; /* 0x100 n=1 */
    u8 field_101; /* 0x101 n=1 */
    u8 field_102; /* 0x102 n=7 */
    u8 unk_103[0x1];
    u8 field_104; /* 0x104 n=1 */
    u8 unk_105[0xDF];
    s32 field_1E4; /* 0x1E4 n=1 */
    u8 unk_1E8[0x8];
    f32 field_1F0; /* 0x1F0 n=1 */
    u8 unk_1F4[0x8];
    s32 field_1FC; /* 0x1FC n=2 */
    s32 field_200; /* 0x200 n=4 */
} uIDCockpitSign_p464;

/* uIDCockpitSign: 0x468 bytes, parent uIDCockpit. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uIDCockpitSign {
    uIDCockpit base; /* 0x000 */
    s32 field_1F8; /* 0x1F8 n=1 */
    s32 field_1FC; /* 0x1FC n=1 */
    u8 unk_200[0x20];
    s32 field_220; /* 0x220 n=1 */
    s32 field_224; /* 0x224 n=1 */
    s32 field_228; /* 0x228 n=1 */
    s32 field_22C; /* 0x22C n=1 */
    u8 unk_230[0x38];
    void *field_268; /* 0x268 n=1 */
    void *field_26C; /* 0x26C n=1 */
    void *field_270; /* 0x270 n=1 */
    u8 unk_274[0x78];
    s32 field_2EC; /* 0x2EC n=1 */
    s32 field_2F0; /* 0x2F0 n=1 */
    s32 field_2F4; /* 0x2F4 n=1 */
    s32 field_2F8; /* 0x2F8 n=1 */
    u8 unk_2FC[0x38];
    u8 field_334; /* 0x334 n=1 */
    u8 unk_335[0x3];
    s32 field_338; /* 0x338 n=1 */
    s32 field_33C; /* 0x33C n=1 */
    s32 field_340; /* 0x340 n=1 */
    u8 field_344; /* 0x344 n=1 */
    u8 unk_345[0x3];
    u8 field_348; /* 0x348 n=1 */
    u8 unk_349[0x3];
    s32 field_34C; /* 0x34C n=1 */
    s32 field_350; /* 0x350 n=1 */
    s32 field_354; /* 0x354 n=1 */
    u8 field_358; /* 0x358 n=1 */
    u8 unk_359[0x3];
    u8 field_35C; /* 0x35C n=1 */
    u8 unk_35D[0xA3];
    u8 field_400; /* 0x400 n=1 */
    u8 unk_401[0x3];
    u8 field_404; /* 0x404 n=1 */
    u8 unk_405[0x3];
    s32 field_408; /* 0x408 n=1 */
    s32 field_40C; /* 0x40C n=1 */
    s32 field_410; /* 0x410 n=1 */
    u8 field_414; /* 0x414 n=1 */
    u8 unk_415[0x3];
    u8 field_418; /* 0x418 n=1 */
    u8 unk_419[0x3];
    s32 field_41C; /* 0x41C n=1 */
    s32 field_420; /* 0x420 n=1 */
    s32 field_424; /* 0x424 n=1 */
    u8 field_428; /* 0x428 n=1 */
    u8 unk_429[0x3];
    u8 field_42C; /* 0x42C n=1 */
    u8 unk_42D[0x3];
    s32 field_430; /* 0x430 n=1 */
    s32 field_434; /* 0x434 n=1 */
    s32 field_438; /* 0x438 n=1 */
    u8 field_43C; /* 0x43C n=1 */
    u8 unk_43D[0x3];
    u8 field_440; /* 0x440 n=1 */
    u8 unk_441[0x3];
    s32 field_444; /* 0x444 n=1 */
    s32 field_448; /* 0x448 n=1 */
    s32 field_44C; /* 0x44C n=1 */
    u8 field_450; /* 0x450 n=1 */
    u8 unk_451[0x3];
    u8 field_454; /* 0x454 n=1 */
    u8 unk_455[0x8];
    u8 field_45D; /* 0x45D n=3 */
    u8 field_45E; /* 0x45E n=3 */
    u8 field_45F; /* 0x45F n=1 */
    void *field_460; /* 0x460 n=5 */
    uIDCockpitSign_p464 *field_464; /* 0x464 n=12 */
} uIDCockpitSign;
typedef char uIDCockpitSign_size_check[sizeof(uIDCockpitSign) == 0x468 ? 1 : -1];

#endif
