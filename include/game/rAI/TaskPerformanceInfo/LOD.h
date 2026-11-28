#ifndef MH3U_GAME_RAI_TASKPERFORMANCEINFO_LOD_H
#define MH3U_GAME_RAI_TASKPERFORMANCEINFO_LOD_H

#include "mt/MtObject.h"

/* rAI::TaskPerformanceInfo::LOD: 0x10 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rAI_TaskPerformanceInfo_LOD {
    MtObject base; /* 0x000 */
    u8 mEnablePerformanceManage; /* 0x004 */
    u8 unk_005[0x3];
    f32 mPerformanceIndicator; /* 0x008 */
    u32 mOverloadManageType; /* 0x00C */
} rAI_TaskPerformanceInfo_LOD;
typedef char rAI_TaskPerformanceInfo_LOD_size_check[sizeof(rAI_TaskPerformanceInfo_LOD) == 0x10 ? 1 : -1];

#endif
