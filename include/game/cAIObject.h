#ifndef MH3U_GAME_CAIOBJECT_H
#define MH3U_GAME_CAIOBJECT_H

#include "mt/MtObject.h"

/* cAIObject: 0x4 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cAIObject {
    MtObject base; /* 0x000 */
} cAIObject;
typedef char cAIObject_size_check[sizeof(cAIObject) == 0x4 ? 1 : -1];

#endif
