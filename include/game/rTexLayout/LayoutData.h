#ifndef MH3U_GAME_RTEXLAYOUT_LAYOUTDATA_H
#define MH3U_GAME_RTEXLAYOUT_LAYOUTDATA_H

#include "mt/MtObject.h"

/* rTexLayout::LayoutData: 0x70 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rTexLayout_LayoutData {
    MtObject base; /* 0x000 */
    char * mName; /* 0x004 */
    u32 mOrigin; /* 0x008 */
    u32 mPriority; /* 0x00C */
    u8 mVisible; /* 0x010 */
    u8 unk_011[0x7];
    MtVector4 mPos; /* 0x018 */
    u8 unk_028[0x8];
    f32 mRot; /* 0x030 */
    u8 unk_034[0x2C];
    u8 mbGouraud; /* 0x060 */
    u8 mbNoBilinear; /* 0x061 */
    u8 mbDraw3D; /* 0x062 */
    u8 unk_063[0x1];
    char * mPath; /* 0x064 */
    u8 unk_068[0x4];
    u8 mColorSetting; /* 0x06C */
    u8 unk_06D[0x3];
} rTexLayout_LayoutData;
typedef char rTexLayout_LayoutData_size_check[sizeof(rTexLayout_LayoutData) == 0x70 ? 1 : -1];

#endif
