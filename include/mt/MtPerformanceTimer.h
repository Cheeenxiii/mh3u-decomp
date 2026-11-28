#ifndef MH3U_MT_MTPERFORMANCETIMER_H
#define MH3U_MT_MTPERFORMANCETIMER_H

#include "mt/MtObject.h"

/* MtPerformanceTimer: 0x18 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtPerformanceTimer {
    MtObject base; /* 0x000 */
    u8 unk_004[0x14];
} MtPerformanceTimer;
typedef char MtPerformanceTimer_size_check[sizeof(MtPerformanceTimer) == 0x18 ? 1 : -1];

#endif
