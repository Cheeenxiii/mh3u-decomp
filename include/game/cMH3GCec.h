#ifndef MH3U_GAME_CMH3GCEC_H
#define MH3U_GAME_CMH3GCEC_H

#include "mt/MtObject.h"

/* cMH3GCec: 0x12D8 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cMH3GCec {
    MtObject base; /* 0x000 */
    u8 unk_004[0x12D4];
} cMH3GCec;
typedef char cMH3GCec_size_check[sizeof(cMH3GCec) == 0x12D8 ? 1 : -1];

#endif
