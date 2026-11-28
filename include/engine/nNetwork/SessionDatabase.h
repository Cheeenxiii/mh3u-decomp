#ifndef MH3U_ENGINE_NNETWORK_SESSIONDATABASE_H
#define MH3U_ENGINE_NNETWORK_SESSIONDATABASE_H

#include "mt/MtObject.h"

/* nNetwork::SessionDatabase: 0x7A20 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_SessionDatabase {
    MtObject base; /* 0x000 */
    u8 unk_004[0x7A18];
    u32 SESSION_STATE; /* 0x7A1C */
} nNetwork_SessionDatabase;
typedef char nNetwork_SessionDatabase_size_check[sizeof(nNetwork_SessionDatabase) == 0x7A20 ? 1 : -1];

#endif
