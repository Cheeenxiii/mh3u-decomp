#ifndef MH3U_GAME_UIDPANELHUNTER_H
#define MH3U_GAME_UIDPANELHUNTER_H

#include "game/uIDPanel.h"

/* uIDPanelHunter_p6C4: what the field at 0x6C4 points to when the object is a uIDPanelHunter (seen in 7 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uIDPanelHunter_p6C4 {
    u8 unk_000[0x19];
    u8 field_019; /* 0x019 n=1 */
    u8 unk_01A[0x1];
    u8 field_01B; /* 0x01B n=3 */
    u8 field_01C; /* 0x01C n=2 */
    u8 field_01D; /* 0x01D n=1 */
    u8 field_01E; /* 0x01E n=1 */
    u8 unk_01F[0x1];
    u8 field_020; /* 0x020 n=1 */
    u8 unk_021[0x1];
    u8 field_022; /* 0x022 n=2 */
} uIDPanelHunter_p6C4;

/* uIDPanelHunter: 0x6E8 bytes, parent uIDPanel. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uIDPanelHunter {
    uIDPanel base; /* 0x000 */
    void *field_298; /* 0x298 n=1 */
    void *field_29C; /* 0x29C n=2 */
    void *field_2A0; /* 0x2A0 n=5 */
    s32 field_2A4; /* 0x2A4 n=1 */
    u8 unk_2A8[0x14];
    s32 field_2BC; /* 0x2BC n=1 */
    s32 field_2C0; /* 0x2C0 n=1 */
    s32 field_2C4; /* 0x2C4 n=1 */
    s32 field_2C8; /* 0x2C8 n=1 */
    void *field_2CC; /* 0x2CC n=1 */
    s32 field_2D0; /* 0x2D0 n=1 */
    u8 unk_2D4[0x50];
    s32 field_324; /* 0x324 n=1 */
    s32 field_328; /* 0x328 n=1 */
    u8 unk_32C[0x18];
    void *field_344; /* 0x344 n=4 */
    s32 field_348; /* 0x348 n=1 */
    s32 field_34C; /* 0x34C n=2 */
    s32 field_350; /* 0x350 n=2 */
    s32 field_354; /* 0x354 n=2 */
    s32 field_358; /* 0x358 n=2 */
    u8 unk_35C[0x64];
    s32 field_3C0; /* 0x3C0 n=1 */
    s32 field_3C4; /* 0x3C4 n=1 */
    u8 unk_3C8[0xD0];
    s32 field_498; /* 0x498 n=1 */
    u8 unk_49C[0x4];
    s32 field_4A0; /* 0x4A0 n=1 */
    u8 unk_4A4[0x4];
    s32 field_4A8; /* 0x4A8 n=1 */
    u8 unk_4AC[0x4];
    s32 field_4B0; /* 0x4B0 n=1 */
    u8 unk_4B4[0x4];
    s32 field_4B8; /* 0x4B8 n=1 */
    s32 field_4BC; /* 0x4BC n=1 */
    u8 unk_4C0[0x8];
    s32 field_4C8; /* 0x4C8 n=1 */
    u8 unk_4CC[0x4];
    s32 field_4D0; /* 0x4D0 n=1 */
    u8 unk_4D4[0x4];
    s32 field_4D8; /* 0x4D8 n=1 */
    s32 field_4DC; /* 0x4DC n=1 */
    u8 unk_4E0[0x10];
    s32 field_4F0; /* 0x4F0 n=1 */
    u8 unk_4F4[0x74];
    s32 field_568; /* 0x568 n=3 */
    s32 field_56C; /* 0x56C n=3 */
    u8 unk_570[0x4];
    s32 field_574; /* 0x574 n=3 */
    u8 field_578; /* 0x578 n=6 */
    u8 field_579; /* 0x579 n=3 */
    u8 field_57A; /* 0x57A n=2 */
    u8 field_57B; /* 0x57B n=2 */
    u8 field_57C; /* 0x57C n=8 */
    u8 unk_57D[0x3];
    s32 field_580; /* 0x580 n=3 */
    u8 unk_584[0xC];
    u16 field_590; /* 0x590 n=3 */
    u16 field_592; /* 0x592 n=2 */
    s32 field_594; /* 0x594 n=1 */
    u8 unk_598[0x4];
    s8 field_59C; /* 0x59C n=1 */
    u8 unk_59D[0xB];
    u8 field_5A8; /* 0x5A8 n=2 */
    s8 field_5A9; /* 0x5A9 n=1 */
    s8 field_5AA; /* 0x5AA n=3 */
    u8 unk_5AB[0x1];
    u8 field_5AC; /* 0x5AC n=6 */
    u8 field_5AD; /* 0x5AD n=2 */
    u8 field_5AE; /* 0x5AE n=2 */
    u8 field_5AF; /* 0x5AF n=3 */
    u8 field_5B0; /* 0x5B0 n=2 */
    u8 unk_5B1[0x10F];
    u8 field_6C0; /* 0x6C0 n=5 */
    u8 field_6C1; /* 0x6C1 n=1 */
    s8 field_6C2; /* 0x6C2 n=1 */
    u8 field_6C3; /* 0x6C3 n=1 */
    uIDPanelHunter_p6C4 *field_6C4; /* 0x6C4 n=7 */
    u8 field_6C8; /* 0x6C8 n=8 */
    u8 field_6C9; /* 0x6C9 n=4 */
    u8 unk_6CA[0xA];
    s32 field_6D4; /* 0x6D4 n=1 */
    u8 unk_6D8[0x10];
} uIDPanelHunter;
typedef char uIDPanelHunter_size_check[sizeof(uIDPanelHunter) == 0x6E8 ? 1 : -1];

#endif
