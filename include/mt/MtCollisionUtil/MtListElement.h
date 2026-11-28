#ifndef MH3U_MT_MTCOLLISIONUTIL_MTLISTELEMENT_H
#define MH3U_MT_MTCOLLISIONUTIL_MTLISTELEMENT_H

#include "mt/MtObject.h"

/* MtCollisionUtil::MtListElement: 0x18 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtCollisionUtil_MtListElement {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
    void * mpObject; /* 0x008 */
    void * mpNext; /* 0x00C */
    void * mpBack; /* 0x010 */
    u8 mFlgAutoDelete; /* 0x014 */
    u8 unk_015[0x3];
} MtCollisionUtil_MtListElement;
typedef char MtCollisionUtil_MtListElement_size_check[sizeof(MtCollisionUtil_MtListElement) == 0x18 ? 1 : -1];

#endif
