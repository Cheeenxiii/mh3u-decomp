#ifndef MH3U_ENGINE_NCOLLISIONUTIL_COWNERSYSTEM_H
#define MH3U_ENGINE_NCOLLISIONUTIL_COWNERSYSTEM_H

#include "mt/MtObject.h"

/* nCollisionUtil::cOwnerSystem: 0xC bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nCollisionUtil_cOwnerSystem {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
    u8 RegistOwner; /* 0x008 */
    u8 unk_009[0x3];
} nCollisionUtil_cOwnerSystem;
typedef char nCollisionUtil_cOwnerSystem_size_check[sizeof(nCollisionUtil_cOwnerSystem) == 0xC ? 1 : -1];

#endif
