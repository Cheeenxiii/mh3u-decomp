#ifndef MH3U_GAME_CPRIMOBJ_H
#define MH3U_GAME_CPRIMOBJ_H

#include "mt/MtObject.h"

/* cPrimObj: 0x4 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cPrimObj {
    MtObject base; /* 0x000 */
} cPrimObj;
typedef char cPrimObj_size_check[sizeof(cPrimObj) == 0x4 ? 1 : -1];

#endif
