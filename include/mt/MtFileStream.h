#ifndef MH3U_MT_MTFILESTREAM_H
#define MH3U_MT_MTFILESTREAM_H

#include "mt/MtStream.h"

/* MtFileStream: 0x8 bytes, parent MtStream. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtFileStream {
    MtStream base; /* 0x000 */
    u8 unk_004[0x4];
} MtFileStream;
typedef char MtFileStream_size_check[sizeof(MtFileStream) == 0x8 ? 1 : -1];

#endif
