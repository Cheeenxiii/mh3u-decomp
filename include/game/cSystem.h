#ifndef MH3U_GAME_CSYSTEM_H
#define MH3U_GAME_CSYSTEM_H

#include "mt/MtObject.h"

/* cSystem: 0x14 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cSystem {
    MtObject base; /* 0x000 */
    u8 unk_004[0x10];
} cSystem;
typedef char cSystem_size_check[sizeof(cSystem) == 0x14 ? 1 : -1];

#endif
