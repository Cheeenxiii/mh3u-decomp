#ifndef MH3U_ENGINE_NCOLLISION_CSCRCOMMONFILTER_H
#define MH3U_ENGINE_NCOLLISION_CSCRCOMMONFILTER_H

#include "mt/MtObject.h"

/* nCollision::cScrCommonFilter: 0x10 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nCollision_cScrCommonFilter {
    MtObject base; /* 0x000 */
    u32 mScrType; /* 0x004 */
    u8 unk_008[0x8];
} nCollision_cScrCommonFilter;
typedef char nCollision_cScrCommonFilter_size_check[sizeof(nCollision_cScrCommonFilter) == 0x10 ? 1 : -1];

#endif
