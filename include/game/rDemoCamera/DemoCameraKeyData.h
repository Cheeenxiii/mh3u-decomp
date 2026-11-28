#ifndef MH3U_GAME_RDEMOCAMERA_DEMOCAMERAKEYDATA_H
#define MH3U_GAME_RDEMOCAMERA_DEMOCAMERAKEYDATA_H

#include "mt/MtObject.h"

/* rDemoCamera::DemoCameraKeyData: 0x38 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rDemoCamera_DemoCameraKeyData {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
    s32 time; /* 0x008 */
    f32 fov; /* 0x00C */
    f32 angZ; /* 0x010 */
    u8 unk_014[0x4];
    MtVector3 pos; /* 0x018 */
    MtVector3 tar; /* 0x028 */
} rDemoCamera_DemoCameraKeyData;
typedef char rDemoCamera_DemoCameraKeyData_size_check[sizeof(rDemoCamera_DemoCameraKeyData) == 0x38 ? 1 : -1];

#endif
