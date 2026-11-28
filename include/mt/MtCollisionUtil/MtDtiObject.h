#ifndef MH3U_MT_MTCOLLISIONUTIL_MTDTIOBJECT_H
#define MH3U_MT_MTCOLLISIONUTIL_MTDTIOBJECT_H

#include "mt/MtObject.h"

/* MtCollisionUtil::MtDtiObject: 0x8 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtCollisionUtil_MtDtiObject {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
} MtCollisionUtil_MtDtiObject;
typedef char MtCollisionUtil_MtDtiObject_size_check[sizeof(MtCollisionUtil_MtDtiObject) == 0x8 ? 1 : -1];

#endif
