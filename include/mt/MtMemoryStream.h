#ifndef MH3U_MT_MTMEMORYSTREAM_H
#define MH3U_MT_MTMEMORYSTREAM_H

#include "mt/MtStream.h"

/* MtMemoryStream: 0x18 bytes, parent MtStream. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtMemoryStream {
    MtStream base; /* 0x000 */
    u8 unk_004[0x14];
} MtMemoryStream;
typedef char MtMemoryStream_size_check[sizeof(MtMemoryStream) == 0x18 ? 1 : -1];

#endif
