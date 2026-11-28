#ifndef MH3U_MT_MTCOLLISIONUTIL_MTARRAYELEMENT_H
#define MH3U_MT_MTCOLLISIONUTIL_MTARRAYELEMENT_H

#include "mt/MtObject.h"

/* MtCollisionUtil::MtArrayElement: 0x54 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtCollisionUtil_MtArrayElement {
    MtObject base; /* 0x000 */
    u8 unk_004[0x50];
} MtCollisionUtil_MtArrayElement;
typedef char MtCollisionUtil_MtArrayElement_size_check[sizeof(MtCollisionUtil_MtArrayElement) == 0x54 ? 1 : -1];

#endif
