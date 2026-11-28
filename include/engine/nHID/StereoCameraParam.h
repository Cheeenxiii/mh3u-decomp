#ifndef MH3U_ENGINE_NHID_STEREOCAMERAPARAM_H
#define MH3U_ENGINE_NHID_STEREOCAMERAPARAM_H

#include "engine/nHID/CameraParam.h"

/* nHID::StereoCameraParam: 0x88 bytes, parent nHID::CameraParam. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nHID_StereoCameraParam {
    nHID_CameraParam base; /* 0x000 */
    u8 unk_068[0x20];
} nHID_StereoCameraParam;
typedef char nHID_StereoCameraParam_size_check[sizeof(nHID_StereoCameraParam) == 0x88 ? 1 : -1];

#endif
