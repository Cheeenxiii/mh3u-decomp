#ifndef MH3U_GAME_RSTAGECAMERA_AREACAMERADATA_H
#define MH3U_GAME_RSTAGECAMERA_AREACAMERADATA_H

#include "mt/MtObject.h"

/* rStageCamera::AreaCameraData: 0x90 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rStageCamera_AreaCameraData {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
    u8 data_no; /* 0x008 */
    u8 cam_mtype; /* 0x009 */
    u8 unk_00A[0x6];
    MtVector3 box_point1; /* 0x010 */
    MtVector3 box_point2; /* 0x020 */
    MtVector3 box_point3; /* 0x030 */
    MtVector3 box_point4; /* 0x040 */
    f32 box_h; /* 0x050 */
    u8 unk_054[0x4];
    f32 chs_ofs; /* 0x058 */
    f32 chs_ofs_y; /* 0x05C */
    f32 chs_deg_x; /* 0x060 */
    f32 chs_deg_y; /* 0x064 */
    s32 hokan_time; /* 0x068 */
    u8 unk_06C[0x4];
    MtVector3 pan_pos; /* 0x070 */
    f32 limit_x; /* 0x080 */
    f32 limit_y; /* 0x084 */
    f32 limit_z; /* 0x088 */
    u8 unk_08C[0x4];
} rStageCamera_AreaCameraData;
typedef char rStageCamera_AreaCameraData_size_check[sizeof(rStageCamera_AreaCameraData) == 0x90 ? 1 : -1];

#endif
