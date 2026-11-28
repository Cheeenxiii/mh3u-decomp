#ifndef MH3U_GAME_RARCHIVE_DECOMPRESSSTREAM_H
#define MH3U_GAME_RARCHIVE_DECOMPRESSSTREAM_H

#include "mt/MtStream.h"

/* rArchive::DecompressStream: 0x7C bytes, parent MtStream. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rArchive_DecompressStream {
    MtStream base; /* 0x000 */
    u8 unk_004[0x78];
} rArchive_DecompressStream;
typedef char rArchive_DecompressStream_size_check[sizeof(rArchive_DecompressStream) == 0x7C ? 1 : -1];

#endif
