#ifndef MH3U_MT_MTNETRANKING_H
#define MH3U_MT_MTNETRANKING_H

#include "mt/MtNetObject.h"

/* MtNetRanking: 0x80 bytes, parent MtNetObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtNetRanking {
    MtNetObject base; /* 0x000 */
    u8 unk_024[0x5C];
} MtNetRanking;
typedef char MtNetRanking_size_check[sizeof(MtNetRanking) == 0x80 ? 1 : -1];

#endif
