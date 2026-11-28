#ifndef MH3U_MT_MTMEMORYCACHEDSTREAM_H
#define MH3U_MT_MTMEMORYCACHEDSTREAM_H

#include "mt/MtStream.h"

/* MtMemoryCachedStream: 0x20 bytes, parent MtStream. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtMemoryCachedStream {
    MtStream base; /* 0x000 */
    u8 unk_004[0x1C];
} MtMemoryCachedStream;
typedef char MtMemoryCachedStream_size_check[sizeof(MtMemoryCachedStream) == 0x20 ? 1 : -1];

#endif
