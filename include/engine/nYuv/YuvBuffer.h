#ifndef MH3U_ENGINE_NYUV_YUVBUFFER_H
#define MH3U_ENGINE_NYUV_YUVBUFFER_H

#include "mt/MtObject.h"

/* nYuv::YuvBuffer: 0x24 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nYuv_YuvBuffer {
    MtObject base; /* 0x000 */
    u8 unk_004[0x20];
} nYuv_YuvBuffer;
typedef char nYuv_YuvBuffer_size_check[sizeof(nYuv_YuvBuffer) == 0x24 ? 1 : -1];

#endif
