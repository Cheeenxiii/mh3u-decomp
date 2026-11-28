#ifndef MH3U_MT_MTREGISTRY_H
#define MH3U_MT_MTREGISTRY_H

#include "mt/MtObject.h"

/* MtRegistry: 0x10C bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtRegistry {
    MtObject base; /* 0x000 */
    u8 unk_004[0x108];
} MtRegistry;
typedef char MtRegistry_size_check[sizeof(MtRegistry) == 0x10C ? 1 : -1];

#endif
