#ifndef MH3U_GAME_CAIDENUM_H
#define MH3U_GAME_CAIDENUM_H

#include "game/cAIObject.h"

/* cAIDEnum: 0xC bytes, parent cAIObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cAIDEnum {
    cAIObject base; /* 0x000 */
    char * mElementName; /* 0x004 */
    u32 mId; /* 0x008 */
} cAIDEnum;
typedef char cAIDEnum_size_check[sizeof(cAIDEnum) == 0xC ? 1 : -1];

#endif
