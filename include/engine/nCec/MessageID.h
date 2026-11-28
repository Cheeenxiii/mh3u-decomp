#ifndef MH3U_ENGINE_NCEC_MESSAGEID_H
#define MH3U_ENGINE_NCEC_MESSAGEID_H

#include "mt/MtObject.h"

/* nCec::MessageID: 0xC bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nCec_MessageID {
    MtObject base; /* 0x000 */
    u8 unk_004[0x8];
} nCec_MessageID;
typedef char nCec_MessageID_size_check[sizeof(nCec_MessageID) == 0xC ? 1 : -1];

#endif
