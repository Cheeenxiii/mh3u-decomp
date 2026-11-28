#ifndef MH3U_MT_MTCOLLISIONUTIL_MTDATABUFFER_H
#define MH3U_MT_MTCOLLISIONUTIL_MTDATABUFFER_H

#include "mt/MtObject.h"

/* MtCollisionUtil::MtDataBuffer: 0xC bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtCollisionUtil_MtDataBuffer {
    MtObject base; /* 0x000 */
    u8 unk_004[0x8];
} MtCollisionUtil_MtDataBuffer;
typedef char MtCollisionUtil_MtDataBuffer_size_check[sizeof(MtCollisionUtil_MtDataBuffer) == 0xC ? 1 : -1];

#endif
