#ifndef MH3U_MT_MTPERFORMANCE_H
#define MH3U_MT_MTPERFORMANCE_H

#include "mt/MtObject.h"

/* MtPerformance: 0x60 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtPerformance {
    MtObject base; /* 0x000 */
    u8 unk_004[0x5C];
} MtPerformance;
typedef char MtPerformance_size_check[sizeof(MtPerformance) == 0x60 ? 1 : -1];

#endif
