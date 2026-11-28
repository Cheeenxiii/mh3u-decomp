#ifndef MH3U_ENGINE_NYUV_ENCODEPARAM_H
#define MH3U_ENGINE_NYUV_ENCODEPARAM_H

#include "mt/MtObject.h"

/* nYuv::EncodeParam: 0x1C bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nYuv_EncodeParam {
    MtObject base; /* 0x000 */
    u8 unk_004[0x18];
} nYuv_EncodeParam;
typedef char nYuv_EncodeParam_size_check[sizeof(nYuv_EncodeParam) == 0x1C ? 1 : -1];

#endif
