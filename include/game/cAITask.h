#ifndef MH3U_GAME_CAITASK_H
#define MH3U_GAME_CAITASK_H

#include "game/cAIObject.h"

/* cAITask: 0x50 bytes, parent cAIObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cAITask {
    cAIObject base; /* 0x000 */
    u8 unk_004[0x14];
    u32 mTaskStatus; /* 0x018 */
    u8 unk_01C[0x1];
    u8 mEnablePerformanceManage; /* 0x01D */
    u8 unk_01E[0x2];
    u32 mOverloadManageType; /* 0x020 */
    f32 mPerformanceIndicator; /* 0x024 */
    f32 mTaskAllowTime; /* 0x028 */
    u8 unk_02C[0x1C];
    s32 mLODLevel; /* 0x048 */
    void * mpPerformanceInfo; /* 0x04C */
} cAITask;
typedef char cAITask_size_check[sizeof(cAITask) == 0x50 ? 1 : -1];

#endif
