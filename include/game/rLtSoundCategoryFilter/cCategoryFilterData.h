#ifndef MH3U_GAME_RLTSOUNDCATEGORYFILTER_CCATEGORYFILTERDATA_H
#define MH3U_GAME_RLTSOUNDCATEGORYFILTER_CCATEGORYFILTERDATA_H

#include "mt/MtObject.h"

/* rLtSoundCategoryFilter::cCategoryFilterData: 0x24 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rLtSoundCategoryFilter_cCategoryFilterData {
    MtObject base; /* 0x000 */
    u32 mId; /* 0x004 */
    u32 mCategory; /* 0x008 */
    u8 mEnable; /* 0x00C */
    u8 unk_00D[0x3];
    u32 mType; /* 0x010 */
    u32 mFreq; /* 0x014 */
    f32 mGain; /* 0x018 */
    f32 mQ; /* 0x01C */
    u8 unk_020[0x4];
} rLtSoundCategoryFilter_cCategoryFilterData;
typedef char rLtSoundCategoryFilter_cCategoryFilterData_size_check[sizeof(rLtSoundCategoryFilter_cCategoryFilterData) == 0x24 ? 1 : -1];

#endif
