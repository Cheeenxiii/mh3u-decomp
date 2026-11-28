#ifndef MH3U_ENGINE_NAI_TASKPERFORMANCEINFO_LOD_H
#define MH3U_ENGINE_NAI_TASKPERFORMANCEINFO_LOD_H

#include "mt/MtObject.h"

/* nAI::TaskPerformanceInfo::LOD: 0x10 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nAI_TaskPerformanceInfo_LOD {
    MtObject base; /* 0x000 */
    u8 mEnablePerformanceManage; /* 0x004 */
    u8 unk_005[0x3];
    f32 mPerformanceIndicator; /* 0x008 */
    u32 mOverloadManageType; /* 0x00C */
} nAI_TaskPerformanceInfo_LOD;
typedef char nAI_TaskPerformanceInfo_LOD_size_check[sizeof(nAI_TaskPerformanceInfo_LOD) == 0x10 ? 1 : -1];

#endif
