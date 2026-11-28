#ifndef MH3U_ENGINE_NHID_CAMERAPARAM_H
#define MH3U_ENGINE_NHID_CAMERAPARAM_H

#include "mt/MtObject.h"

/* nHID::CameraParam: 0x68 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nHID_CameraParam {
    MtObject base; /* 0x000 */
    u8 unk_004[0x64];
} nHID_CameraParam;
typedef char nHID_CameraParam_size_check[sizeof(nHID_CameraParam) == 0x68 ? 1 : -1];

#endif
