#ifndef MH3U_GAME_SCOLLISION_SCRCOLINFOBASICBASE_H
#define MH3U_GAME_SCOLLISION_SCRCOLINFOBASICBASE_H

#include "mt/MtObject.h"

/* sCollision::ScrColInfoBasicBase: 0xE0 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_ScrColInfoBasicBase {
    MtObject base; /* 0x000 */
    u8 unk_004[0xDC];
} sCollision_ScrColInfoBasicBase;
typedef char sCollision_ScrColInfoBasicBase_size_check[sizeof(sCollision_ScrColInfoBasicBase) == 0xE0 ? 1 : -1];

#endif
