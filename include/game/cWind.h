#ifndef MH3U_GAME_CWIND_H
#define MH3U_GAME_CWIND_H

#include "mt/MtObject.h"

/* cWind: 0x78 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cWind {
    MtObject base; /* 0x000 */
    u8 unk_004[0x14];
    MtVector3 mBaseDir; /* 0x018 */
    u8 unk_028[0x50];
} cWind;
typedef char cWind_size_check[sizeof(cWind) == 0x78 ? 1 : -1];

#endif
