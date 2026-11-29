#ifndef MH3U_GAME_SPAD_PAD_H
#define MH3U_GAME_SPAD_PAD_H

#include "mt/MtObject.h"

/* sPad::Pad: 0x90 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sPad_Pad {
    MtObject base; /* 0x000 */
    u8 Be_flag; /* 0x004 pad present */
    u8 Rno; /* 0x005 */
    s8 Pad_no; /* 0x006 */
    u8 Kind; /* 0x007 0 = classic read, else HID read */
    u32 Ability; /* 0x008 */
    u32 Input_attr; /* 0x00C */
    u32 Socket_no; /* 0x010 */
    s16 mClampMin; /* 0x014 circle pad clamp request, applied by sPad_readHid */
    s16 mClampMax; /* 0x016 */
    u16 mClampMode; /* 0x018 index into the clamp mode table */
    u16 mClampDirty; /* 0x01A request pending */
    u8 unk_01C[0x44];
    u32 On; /* 0x060 held */
    u32 Old; /* 0x064 */
    u32 Trg; /* 0x068 pressed this frame */
    u32 Rel; /* 0x06C released this frame */
    u32 Chg; /* 0x070 */
    u32 Rep; /* 0x074 auto-repeat */
    s32 Rx; /* 0x078 */
    s32 Ry; /* 0x07C */
    s32 Lx; /* 0x080 */
    s32 Ly; /* 0x084 */
    u8 Rz_RT; /* 0x088 */
    u8 Lz_LT; /* 0x089 */
    u16 Tx; /* 0x08A touch x */
    u16 Ty; /* 0x08C touch y */
    u8 unk_08E[0x2];
} sPad_Pad;
typedef char sPad_Pad_size_check[sizeof(sPad_Pad) == 0x90 ? 1 : -1];

#endif
