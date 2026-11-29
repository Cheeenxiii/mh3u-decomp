#ifndef MH3U_GAME_SLTRENDER_H
#define MH3U_GAME_SLTRENDER_H

#include "game/cSystem.h"

/* sLtRender: 0x89D0 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct sLtRender {
    cSystem base; /* 0x000 */
    u8 unk_014[0x6B84];
    s32 field_6B98; /* 0x6B98 n=1 */
    s32 field_6B9C; /* 0x6B9C n=2 */
    s32 field_6BA0; /* 0x6BA0 n=3 */
    s32 field_6BA4; /* 0x6BA4 n=1 */
    u8 unk_6BA8[0x8];
    s32 renderFlags; /* 0x6BB0 bit 0 wait VSync, 0x40/0x1000000/0x6000000 stereo 3D, bit 29 applet override, 0x200/0x400 queue modes */
    s32 field_6BB4; /* 0x6BB4 n=1 */
    u8 unk_6BB8[0x4];
    s32 field_6BBC; /* 0x6BBC n=1 */
    u8 unk_6BC0[0x3C];
    void *field_6BFC; /* 0x6BFC n=2 */
    s32 field_6C00; /* 0x6C00 n=2 */
    u8 unk_6C04[0x4];
    s32 field_6C08; /* 0x6C08 n=1 */
    s32 field_6C0C; /* 0x6C0C n=1 */
    u8 unk_6C10[0x20];
    s32 field_6C30; /* 0x6C30 n=1 */
    u8 unk_6C34[0x120];
    s32 field_6D54; /* 0x6D54 n=3 addr-taken */
    s32 field_6D58; /* 0x6D58 n=3 addr-taken */
    u8 unk_6D5C[0x18];
    u8 mDithering; /* 0x6D74 */
    u8 unk_6D75[0xCE3];
    s32 field_7A58; /* 0x7A58 n=1 */
    u8 unk_7A5C[0x4];
    s32 field_7A60; /* 0x7A60 n=1 */
    s32 field_7A64; /* 0x7A64 n=1 */
    u8 unk_7A68[0xE80];
    u8 field_88E8; /* 0x88E8 n=1 */
    u8 field_88E9; /* 0x88E9 n=1 */
    u8 unk_88EA[0x2];
    s32 field_88EC; /* 0x88EC n=1 addr-taken */
    s32 field_88F0; /* 0x88F0 n=1 */
    u8 unk_88F4[0xC];
    s32 field_8900; /* 0x8900 n=1 */
    s32 field_8904; /* 0x8904 n=2 */
    s32 field_8908; /* 0x8908 n=3 */
    s32 field_890C; /* 0x890C n=1 */
    u8 unk_8910[0x4];
    void *field_8914; /* 0x8914 n=1 */
    s32 field_8918; /* 0x8918 n=2 */
    u8 unk_891C[0x4];
    s32 field_8920; /* 0x8920 n=1 */
    u32 clearMask; /* 0x8924 ANDed with the mask of clear records */
    u8 unk_8928[0x10];
    u32 mRenderSkipFrame; /* 0x8938 */
    u8 field_893C; /* 0x893C n=2 */
    u8 mActiveDisplay; /* 0x893D */
    u8 field_893E; /* 0x893E n=1 */
    u8 unk_893F[0x1];
    u32 mDisplaySkip; /* 0x8940 */
    u8 unk_8944[0x4];
    s32 field_8948; /* 0x8948 n=1 addr-taken */
    u8 unk_894C[0x78];
    u8 unk_89C4[0x4]; /* 0x89C4 sub-object (address taken) */
    u8 field_89C8; /* 0x89C8 n=1 */
    u8 unk_89C9[0x7];
} sLtRender;
typedef char sLtRender_size_check[sizeof(sLtRender) == 0x89D0 ? 1 : -1];

#endif
