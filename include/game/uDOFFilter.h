#ifndef MH3U_GAME_UDOFFILTER_H
#define MH3U_GAME_UDOFFILTER_H

#include "game/uFilter.h"

/* uDOFFilter: 0x320 bytes, parent uFilter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uDOFFilter {
    uFilter base; /* 0x000 */
    void * mpDensity; /* 0x038 */
    void * mpQuarterScene; /* 0x03C */
    void * mpQuarterScene2; /* 0x040 */
    u8 unk_044[0x24];
    MtVector3 mDOFColor; /* 0x068 */
    u8 unk_078[0x2A8];
} uDOFFilter;
typedef char uDOFFilter_size_check[sizeof(uDOFFilter) == 0x320 ? 1 : -1];

#endif
