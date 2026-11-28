#ifndef MH3U_ENGINE_NHID_SINGLECAMERAPARAM_H
#define MH3U_ENGINE_NHID_SINGLECAMERAPARAM_H

#include "engine/nHID/CameraParam.h"

/* nHID::SingleCameraParam: 0x68 bytes, parent nHID::CameraParam. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nHID_SingleCameraParam {
    nHID_CameraParam base; /* 0x000 */
} nHID_SingleCameraParam;
typedef char nHID_SingleCameraParam_size_check[sizeof(nHID_SingleCameraParam) == 0x68 ? 1 : -1];

#endif
