#ifndef MH3U_GAME_RSTAGECAMERA_STAGECAMERADATA_H
#define MH3U_GAME_RSTAGECAMERA_STAGECAMERADATA_H

#include "mt/MtObject.h"

/* rStageCamera::StageCameraData: 0x20 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rStageCamera_StageCameraData {
    MtObject base; /* 0x000 */
    u32 area_no; /* 0x004 */
    u32 data_num; /* 0x008 */
    u8 unk_00C[0x14];
} rStageCamera_StageCameraData;
typedef char rStageCamera_StageCameraData_size_check[sizeof(rStageCamera_StageCameraData) == 0x20 ? 1 : -1];

#endif
