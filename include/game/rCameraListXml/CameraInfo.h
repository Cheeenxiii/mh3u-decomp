#ifndef MH3U_GAME_RCAMERALISTXML_CAMERAINFO_H
#define MH3U_GAME_RCAMERALISTXML_CAMERAINFO_H

#include "mt/MtObject.h"

/* rCameraListXml::CameraInfo: 0x1C bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rCameraListXml_CameraInfo {
    MtObject base; /* 0x000 */
    char * mName; /* 0x004 */
    u8 unk_008[0x4];
    s32 mUserData; /* 0x00C */
    u8 unk_010[0xC];
} rCameraListXml_CameraInfo;
typedef char rCameraListXml_CameraInfo_size_check[sizeof(rCameraListXml_CameraInfo) == 0x1C ? 1 : -1];

#endif
