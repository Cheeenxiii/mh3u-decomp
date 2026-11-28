#ifndef MH3U_MT_MTCOLLISIONUTIL_MTLIST_H
#define MH3U_MT_MTCOLLISIONUTIL_MTLIST_H

#include "mt/MtObject.h"

/* MtCollisionUtil::MtList: 0x10 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtCollisionUtil_MtList {
    MtObject base; /* 0x000 */
    void * mpRoot; /* 0x004 */
    void * mpTail; /* 0x008 */
    u8 mFlgAutoDelete; /* 0x00C */
    u8 unk_00D[0x3];
} MtCollisionUtil_MtList;
typedef char MtCollisionUtil_MtList_size_check[sizeof(MtCollisionUtil_MtList) == 0x10 ? 1 : -1];

#endif
