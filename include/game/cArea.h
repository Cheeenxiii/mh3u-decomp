#ifndef MH3U_GAME_CAREA_H
#define MH3U_GAME_CAREA_H

#include "mt/MtObject.h"

/* cArea: 0x1C bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cArea {
    MtObject base; /* 0x000 */
    u32 mRno; /* 0x004 */
    u8 unk_008[0xC];
    u8 mInit; /* 0x014 */
    u8 unk_015[0x3];
    s32 mAreaPt; /* 0x018 */
} cArea;
typedef char cArea_size_check[sizeof(cArea) == 0x1C ? 1 : -1];

#endif
