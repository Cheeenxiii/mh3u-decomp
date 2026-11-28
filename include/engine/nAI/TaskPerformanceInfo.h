#ifndef MH3U_ENGINE_NAI_TASKPERFORMANCEINFO_H
#define MH3U_ENGINE_NAI_TASKPERFORMANCEINFO_H

#include "mt/MtObject.h"

/* nAI::TaskPerformanceInfo: 0x1C bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nAI_TaskPerformanceInfo {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
    u32 mOverloadManageType; /* 0x008 */
    f32 mPerformanceIndicator; /* 0x00C */
    f32 mAllowTime; /* 0x010 */
    u8 unk_014[0x8];
} nAI_TaskPerformanceInfo;
typedef char nAI_TaskPerformanceInfo_size_check[sizeof(nAI_TaskPerformanceInfo) == 0x1C ? 1 : -1];

#endif
