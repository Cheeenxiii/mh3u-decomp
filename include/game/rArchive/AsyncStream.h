#ifndef MH3U_GAME_RARCHIVE_ASYNCSTREAM_H
#define MH3U_GAME_RARCHIVE_ASYNCSTREAM_H

#include "mt/MtStream.h"

/* rArchive::AsyncStream: 0x10 bytes, parent MtStream. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rArchive_AsyncStream {
    MtStream base; /* 0x000 */
    u8 unk_004[0xC];
} rArchive_AsyncStream;
typedef char rArchive_AsyncStream_size_check[sizeof(rArchive_AsyncStream) == 0x10 ? 1 : -1];

#endif
