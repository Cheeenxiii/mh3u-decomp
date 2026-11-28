#ifndef MH3U_MT_MTCOLLISIONUTIL_MTDTISELECTERINTERMEDIATE_H
#define MH3U_MT_MTCOLLISIONUTIL_MTDTISELECTERINTERMEDIATE_H

#include "mt/MtDtiSelecter.h"

/* MtCollisionUtil::MtDtiSelecterIntermediate: 0x8 bytes, parent MtDtiSelecter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtCollisionUtil_MtDtiSelecterIntermediate {
    MtDtiSelecter base; /* 0x000 */
} MtCollisionUtil_MtDtiSelecterIntermediate;
typedef char MtCollisionUtil_MtDtiSelecterIntermediate_size_check[sizeof(MtCollisionUtil_MtDtiSelecterIntermediate) == 0x8 ? 1 : -1];

#endif
