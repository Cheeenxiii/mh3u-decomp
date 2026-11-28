#ifndef MH3U_ENGINE_NAI_LOCALPROPERTYLIST_H
#define MH3U_ENGINE_NAI_LOCALPROPERTYLIST_H

#include "mt/MtObject.h"

/* nAI::LocalPropertyList: 0xC bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nAI_LocalPropertyList {
    MtObject base; /* 0x000 */
    u8 unk_004[0x8];
} nAI_LocalPropertyList;
typedef char nAI_LocalPropertyList_size_check[sizeof(nAI_LocalPropertyList) == 0xC ? 1 : -1];

#endif
