#ifndef MH3U_GAME_UIDPANELBUTTON_H
#define MH3U_GAME_UIDPANELBUTTON_H

#include "game/uIDPanel.h"

/* uIDPanelButton_p000: what MtObject.field at 0x000 points to when the object is a uIDPanelButton (seen in 14 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uIDPanelButton_p000 {
    u8 unk_000[0x70];
    s32 field_070; /* 0x070 n=1 */
    u8 unk_074[0x24];
    s32 field_098; /* 0x098 n=8 */
    u8 unk_09C[0x88];
    s32 field_124; /* 0x124 n=1 */
    u8 unk_128[0x4];
    s32 field_12C; /* 0x12C n=1 */
    u8 unk_130[0x14];
    s32 field_144; /* 0x144 n=1 */
    s32 field_148; /* 0x148 n=2 */
} uIDPanelButton_p000;

/* uIDPanelButton: 0x328 bytes, parent uIDPanel. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uIDPanelButton {
    uIDPanel base; /* 0x000 */
    s32 field_298; /* 0x298 n=18 */
    u8 unk_29C[0xC];
    void *field_2A8; /* 0x2A8 n=24 */
    s32 field_2AC; /* 0x2AC n=7 */
    u8 unk_2B0[0x8];
    s32 field_2B8; /* 0x2B8 n=12 */
    s32 field_2BC; /* 0x2BC n=10 */
    s32 field_2C0; /* 0x2C0 n=9 */
    s32 field_2C4; /* 0x2C4 n=8 */
    s32 field_2C8; /* 0x2C8 n=12 */
    s32 field_2CC; /* 0x2CC n=2 */
    s32 field_2D0; /* 0x2D0 n=2 */
    u8 unk_2D4[0x4];
    u8 unk_2D8[0x4]; /* 0x2D8 sub-object (address taken) */
    s32 field_2DC; /* 0x2DC n=1 */
    s32 field_2E0; /* 0x2E0 n=1 */
    s32 field_2E4; /* 0x2E4 n=1 */
    u8 unk_2E8[0x38];
    u8 field_320; /* 0x320 n=8 */
    u8 unk_321[0x3];
    void *field_324; /* 0x324 n=10 */
} uIDPanelButton;
typedef char uIDPanelButton_size_check[sizeof(uIDPanelButton) == 0x328 ? 1 : -1];

#endif
