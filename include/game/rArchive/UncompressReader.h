#ifndef MH3U_GAME_RARCHIVE_UNCOMPRESSREADER_H
#define MH3U_GAME_RARCHIVE_UNCOMPRESSREADER_H

#include "mt/MtStream.h"

/* rArchive::UncompressReader: 0x1C bytes, parent MtStream. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rArchive_UncompressReader {
    MtStream base; /* 0x000 */
    u8 unk_004[0x18];
} rArchive_UncompressReader;
typedef char rArchive_UncompressReader_size_check[sizeof(rArchive_UncompressReader) == 0x1C ? 1 : -1];

#endif
