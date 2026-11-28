#ifndef MH3U_GAME_UGUI_H
#define MH3U_GAME_UGUI_H

#include "game/uCoord.h"

/* uGUI_p000: what MtObject.field at 0x000 points to when the object is a uGUI (seen in 10 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uGUI_p000 {
    u8 unk_000[0x4C];
    s32 field_04C; /* 0x04C n=1 */
    s32 field_050; /* 0x050 n=1 */
    u8 unk_054[0x8];
    s32 field_05C; /* 0x05C n=1 */
    u8 unk_060[0x10];
    s32 field_070; /* 0x070 n=1 */
    u8 unk_074[0x14];
    s32 field_088; /* 0x088 n=1 */
    s32 field_08C; /* 0x08C n=1 */
    s32 field_090; /* 0x090 n=1 */
    s32 field_094; /* 0x094 n=1 */
    s32 field_098; /* 0x098 n=4 */
    s32 field_09C; /* 0x09C n=1 */
    u8 unk_0A0[0x8];
    s32 field_0A8; /* 0x0A8 n=2 */
    u8 unk_0AC[0x8];
    s32 field_0B4; /* 0x0B4 n=1 */
    s32 field_0B8; /* 0x0B8 n=1 */
} uGUI_p000;

/* uGUI: 0x178 bytes, parent uCoord. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uGUI {
    uCoord base; /* 0x000 */
    void *field_0F0; /* 0x0F0 n=8 */
    void *field_0F4; /* 0x0F4 n=8 */
    void *field_0F8; /* 0x0F8 n=92 */
    u8 unk_0FC[0x4];
    s32 field_100; /* 0x100 n=51 */
    s32 field_104; /* 0x104 n=2 */
    u8 unk_108[0x4];
    void *field_10C; /* 0x10C n=51 */
    u8 unk_110[0x4];
    void *field_114; /* 0x114 n=3 */
    void *field_118; /* 0x118 n=2 */
    f32 field_11C; /* 0x11C n=2 */
    f32 field_120; /* 0x120 n=1 */
    f32 field_124; /* 0x124 n=1 */
    f32 field_128; /* 0x128 n=3 addr-taken */
    f32 field_12C; /* 0x12C n=2 */
    s32 field_130; /* 0x130 n=2 */
    s32 field_134; /* 0x134 n=3 */
    u8 unk_138[0x20];
    s32 field_158; /* 0x158 n=23 */
    s32 field_15C; /* 0x15C n=15 */
    s32 field_160; /* 0x160 n=1 */
    s32 field_164; /* 0x164 n=1 */
    s32 field_168; /* 0x168 n=1 */
    s32 field_16C; /* 0x16C n=1 */
    f32 field_170; /* 0x170 n=1 */
    s32 field_174; /* 0x174 n=2 */
} uGUI;
typedef char uGUI_size_check[sizeof(uGUI) == 0x178 ? 1 : -1];

#endif
