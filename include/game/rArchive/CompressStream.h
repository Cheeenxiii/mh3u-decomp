#ifndef MH3U_GAME_RARCHIVE_COMPRESSSTREAM_H
#define MH3U_GAME_RARCHIVE_COMPRESSSTREAM_H

#include "mt/MtStream.h"

/* rArchive::CompressStream: 0x1048 bytes, parent MtStream. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rArchive_CompressStream {
    MtStream base; /* 0x000 */
    u8 unk_004[0x1044];
} rArchive_CompressStream;
typedef char rArchive_CompressStream_size_check[sizeof(rArchive_CompressStream) == 0x1048 ? 1 : -1];

#endif
