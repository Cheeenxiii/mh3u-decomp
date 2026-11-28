#ifndef MH3U_GAME_USUNFILTER_FILTERPROPERTY_H
#define MH3U_GAME_USUNFILTER_FILTERPROPERTY_H

#include "mt/MtObject.h"

/* uSunFilter::FilterProperty: 0x3C bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uSunFilter_FilterProperty {
    MtObject base; /* 0x000 */
    f32 mMiddleRate; /* 0x004 */
    u32 mTopFront; /* 0x008 */
    u32 mTopBack; /* 0x00C */
    u32 mTopNear; /* 0x010 */
    u32 mTopFar; /* 0x014 */
    u32 mMidFront; /* 0x018 */
    u32 mMidBack; /* 0x01C */
    u32 mMidNear; /* 0x020 */
    u32 mMidFar; /* 0x024 */
    u32 mBtmFront; /* 0x028 */
    u32 mBtmBack; /* 0x02C */
    u32 mBtmNear; /* 0x030 */
    u32 mBtmFar; /* 0x034 */
    u8 mUseBottom; /* 0x038 */
    u8 unk_039[0x3];
} uSunFilter_FilterProperty;
typedef char uSunFilter_FilterProperty_size_check[sizeof(uSunFilter_FilterProperty) == 0x3C ? 1 : -1];

#endif
