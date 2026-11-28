#ifndef MH3U_GAME_SPAD_PAD_H
#define MH3U_GAME_SPAD_PAD_H

#include "mt/MtObject.h"

/* sPad::Pad: 0x90 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sPad_Pad {
    MtObject base; /* 0x000 */
    u8 Be_flag; /* 0x004 */
    u8 Rno; /* 0x005 */
    s8 Pad_no; /* 0x006 */
    u8 Kind; /* 0x007 */
    u32 Ability; /* 0x008 */
    u32 Input_attr; /* 0x00C */
    u32 Socket_no; /* 0x010 */
    u8 unk_014[0x4C];
    u32 On; /* 0x060 */
    u32 Old; /* 0x064 */
    u32 Trg; /* 0x068 */
    u32 Rel; /* 0x06C */
    u32 Chg; /* 0x070 */
    u32 Rep; /* 0x074 */
    s32 Rx; /* 0x078 */
    s32 Ry; /* 0x07C */
    s32 Lx; /* 0x080 */
    s32 Ly; /* 0x084 */
    u8 Rz_RT; /* 0x088 */
    u8 Lz_LT; /* 0x089 */
    u16 Tx; /* 0x08A */
    u16 Ty; /* 0x08C */
    u8 unk_08E[0x2];
} sPad_Pad;
typedef char sPad_Pad_size_check[sizeof(sPad_Pad) == 0x90 ? 1 : -1];

#endif
