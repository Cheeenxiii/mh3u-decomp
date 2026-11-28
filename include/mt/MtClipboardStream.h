#ifndef MH3U_MT_MTCLIPBOARDSTREAM_H
#define MH3U_MT_MTCLIPBOARDSTREAM_H

#include "mt/MtStream.h"

/* MtClipboardStream: 0x8 bytes, parent MtStream. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtClipboardStream {
    MtStream base; /* 0x000 */
    u8 unk_004[0x4];
} MtClipboardStream;
typedef char MtClipboardStream_size_check[sizeof(MtClipboardStream) == 0x8 ? 1 : -1];

#endif
