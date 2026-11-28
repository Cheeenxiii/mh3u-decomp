#ifndef MH3U_GAME_RGRASSWIND_CPARAMSET_H
#define MH3U_GAME_RGRASSWIND_CPARAMSET_H

#include "mt/MtObject.h"

/* rGrassWind::cParamSet: 0x18 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rGrassWind_cParamSet {
    MtObject base; /* 0x000 */
    char * mName; /* 0x004 */
    f32 mMax; /* 0x008 */
    f32 mMin; /* 0x00C */
    u32 mParamNum; /* 0x010 */
    u8 unk_014[0x4];
} rGrassWind_cParamSet;
typedef char rGrassWind_cParamSet_size_check[sizeof(rGrassWind_cParamSet) == 0x18 ? 1 : -1];

#endif
