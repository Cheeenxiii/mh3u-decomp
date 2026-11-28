#ifndef MH3U_MT_MTSTREAM_H
#define MH3U_MT_MTSTREAM_H

#include "mt/MtObject.h"

/* MtStream: 0x4 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtStream {
    MtObject base; /* 0x000 */
} MtStream;
typedef char MtStream_size_check[sizeof(MtStream) == 0x4 ? 1 : -1];

#endif
