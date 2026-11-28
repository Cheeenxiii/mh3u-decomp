#ifndef MH3U_GAME_CUNIT_H
#define MH3U_GAME_CUNIT_H

#include "mt/MtObject.h"

/* cUnit: 0x30 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cUnit {
    MtObject base; /* 0x000 */
    u8 unk_004[0x2C];
} cUnit;
typedef char cUnit_size_check[sizeof(cUnit) == 0x30 ? 1 : -1];

#endif
