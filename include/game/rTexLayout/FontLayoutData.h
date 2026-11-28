#ifndef MH3U_GAME_RTEXLAYOUT_FONTLAYOUTDATA_H
#define MH3U_GAME_RTEXLAYOUT_FONTLAYOUTDATA_H

#include "mt/MtObject.h"

/* rTexLayout::FontLayoutData: 0x48 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rTexLayout_FontLayoutData {
    MtObject base; /* 0x000 */
    char * mName; /* 0x004 */
    u32 mAttr; /* 0x008 */
    u32 mOrigin; /* 0x00C */
    u8 mVisible; /* 0x010 */
    u8 unk_011[0x7];
    MtVector4 mPos; /* 0x018 */
    u32 mCol; /* 0x028 */
    char * mMessage; /* 0x02C */
    u32 mLineSpace; /* 0x030 */
    u32 mFontSpace; /* 0x034 */
    u8 unk_038[0x8];
    u8 mbNoBilinear; /* 0x040 */
    u8 unk_041[0x7];
} rTexLayout_FontLayoutData;
typedef char rTexLayout_FontLayoutData_size_check[sizeof(rTexLayout_FontLayoutData) == 0x48 ? 1 : -1];

#endif
