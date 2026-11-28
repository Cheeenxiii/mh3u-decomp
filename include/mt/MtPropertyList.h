#ifndef MH3U_MT_MTPROPERTYLIST_H
#define MH3U_MT_MTPROPERTYLIST_H

#include "mt/MtObject.h"

/* MtPropertyList: 0x8 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtPropertyList {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
} MtPropertyList;
typedef char MtPropertyList_size_check[sizeof(MtPropertyList) == 0x8 ? 1 : -1];

#endif
