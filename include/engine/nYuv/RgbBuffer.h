#ifndef MH3U_ENGINE_NYUV_RGBBUFFER_H
#define MH3U_ENGINE_NYUV_RGBBUFFER_H

#include "mt/MtObject.h"

/* nYuv::RgbBuffer: 0x14 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nYuv_RgbBuffer {
    MtObject base; /* 0x000 */
    u8 unk_004[0x10];
} nYuv_RgbBuffer;
typedef char nYuv_RgbBuffer_size_check[sizeof(nYuv_RgbBuffer) == 0x14 ? 1 : -1];

#endif
