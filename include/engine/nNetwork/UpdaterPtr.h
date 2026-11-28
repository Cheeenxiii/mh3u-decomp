#ifndef MH3U_ENGINE_NNETWORK_UPDATERPTR_H
#define MH3U_ENGINE_NNETWORK_UPDATERPTR_H

#include "mt/MtObject.h"

/* nNetwork::UpdaterPtr: 0x48 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_UpdaterPtr {
    MtObject base; /* 0x000 */
    u8 unk_004[0x44];
} nNetwork_UpdaterPtr;
typedef char nNetwork_UpdaterPtr_size_check[sizeof(nNetwork_UpdaterPtr) == 0x48 ? 1 : -1];

#endif
