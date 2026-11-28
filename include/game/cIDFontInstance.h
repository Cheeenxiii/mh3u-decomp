#ifndef MH3U_GAME_CIDFONTINSTANCE_H
#define MH3U_GAME_CIDFONTINSTANCE_H

#include "mt/MtObject.h"

/* cIDFontInstance: 0x50 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cIDFontInstance {
    MtObject base; /* 0x000 */
    u32 mIdx; /* 0x004 */
    u8 unk_008[0x4];
    u8 mbVisible; /* 0x00C */
    u8 unk_00D[0x3];
    u32 mOriginMode; /* 0x010 */
    u8 unk_014[0x4];
    MtVector4 mCenter; /* 0x018 */
    u32 mCol; /* 0x028 */
    char * mMessage; /* 0x02C */
    u32 mLineSpace; /* 0x030 */
    u32 mFontSpace; /* 0x034 */
    u8 unk_038[0x8];
    u8 mbNoBilinear; /* 0x040 */
    u8 unk_041[0x3];
    s32 mFontSlot; /* 0x044 */
    u8 unk_048[0x8];
} cIDFontInstance;
typedef char cIDFontInstance_size_check[sizeof(cIDFontInstance) == 0x50 ? 1 : -1];

#endif
