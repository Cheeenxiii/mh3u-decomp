#ifndef MH3U_GAME_UIDCOCKPITMAIN_H
#define MH3U_GAME_UIDCOCKPITMAIN_H

#include "game/uIDCockpit.h"

/* uIDCockpitMain_p1F8: what the field at 0x1F8 points to when the object is a uIDCockpitMain (seen in 23 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uIDCockpitMain_p1F8 {
    s32 field_000; /* 0x000 n=20 */
    s32 field_004; /* 0x004 n=5 */
    u8 unk_008[0x9C];
    s32 field_0A4; /* 0x0A4 n=1 */
} uIDCockpitMain_p1F8;

/* uIDCockpitMain_p204: what the field at 0x204 points to when the object is a uIDCockpitMain (seen in 10 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uIDCockpitMain_p204 {
    s32 field_000; /* 0x000 n=7 */
    s32 field_004; /* 0x004 n=6 */
    u8 unk_008[0x9C];
    s32 field_0A4; /* 0x0A4 n=1 */
} uIDCockpitMain_p204;

/* uIDCockpitMain: 0x870 bytes, parent uIDCockpit. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uIDCockpitMain {
    uIDCockpit base; /* 0x000 */
    uIDCockpitMain_p1F8 *field_1F8; /* 0x1F8 n=24 */
    void *field_1FC; /* 0x1FC n=6 */
    void *field_200; /* 0x200 n=6 */
    uIDCockpitMain_p204 *field_204; /* 0x204 n=10 */
    void *field_208; /* 0x208 n=3 */
    f32 field_20C; /* 0x20C n=4 */
    s32 field_210; /* 0x210 n=7 */
    u8 unk_214[0x54];
    f32 field_268; /* 0x268 n=2 */
    u8 unk_26C[0x90];
    u8 field_2FC; /* 0x2FC n=1 */
    u8 field_2FD; /* 0x2FD n=1 */
    u8 unk_2FE[0xA];
    u8 field_308; /* 0x308 n=4 */
    u8 field_309; /* 0x309 n=3 */
    u8 field_30A; /* 0x30A n=3 */
    u8 field_30B; /* 0x30B n=3 */
    u8 unk_30C[0x1];
    u8 field_30D; /* 0x30D n=2 */
    u8 unk_30E[0x6];
    void *field_314; /* 0x314 n=11 */
    void *field_318; /* 0x318 n=2 */
    s32 field_31C; /* 0x31C n=1 */
    u8 unk_320[0x9];
    u8 field_329; /* 0x329 n=3 */
    u8 unk_32A[0x6];
    u8 unk_330[0x60]; /* 0x330 sub-object (address taken) */
    u8 unk_390[0x60]; /* 0x390 sub-object (address taken) */
    u8 unk_3F0[0x60]; /* 0x3F0 sub-object (address taken) */
    u8 unk_450[0x60]; /* 0x450 sub-object (address taken) */
    u8 unk_4B0[0x60]; /* 0x4B0 sub-object (address taken) */
    u8 unk_510[0x60]; /* 0x510 sub-object (address taken) */
    u8 unk_570[0x60]; /* 0x570 sub-object (address taken) */
    u8 unk_5D0[0x120]; /* 0x5D0 sub-object (address taken) */
    u8 unk_6F0[0x120]; /* 0x6F0 sub-object (address taken) */
    u8 unk_810[0x60]; /* 0x810 sub-object (address taken) */
} uIDCockpitMain;
typedef char uIDCockpitMain_size_check[sizeof(uIDCockpitMain) == 0x870 ? 1 : -1];

#endif
