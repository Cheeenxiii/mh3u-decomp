#ifndef MH3U_MT_MTPERFORMANCECOUNTER_H
#define MH3U_MT_MTPERFORMANCECOUNTER_H

#include "mt/MtObject.h"

/* MtPerformanceCounter: 0x30 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtPerformanceCounter {
    MtObject base; /* 0x000 */
    u8 unk_004[0x2C];
} MtPerformanceCounter;
typedef char MtPerformanceCounter_size_check[sizeof(MtPerformanceCounter) == 0x30 ? 1 : -1];

#endif
