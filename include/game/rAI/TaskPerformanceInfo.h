#ifndef MH3U_GAME_RAI_TASKPERFORMANCEINFO_H
#define MH3U_GAME_RAI_TASKPERFORMANCEINFO_H

#include "mt/MtObject.h"

/* rAI::TaskPerformanceInfo: 0x1C bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rAI_TaskPerformanceInfo {
    MtObject base; /* 0x000 */
    char * mDTIName; /* 0x004 */
    u32 mOverloadManageType; /* 0x008 */
    f32 mPerformanceIndicator; /* 0x00C */
    f32 mAllowTime; /* 0x010 */
    u8 unk_014[0x8];
} rAI_TaskPerformanceInfo;
typedef char rAI_TaskPerformanceInfo_size_check[sizeof(rAI_TaskPerformanceInfo) == 0x1C ? 1 : -1];

#endif
