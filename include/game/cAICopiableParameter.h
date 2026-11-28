#ifndef MH3U_GAME_CAICOPIABLEPARAMETER_H
#define MH3U_GAME_CAICOPIABLEPARAMETER_H

#include "game/cAIObject.h"

/* cAICopiableParameter: 0x4 bytes, parent cAIObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cAICopiableParameter {
    cAIObject base; /* 0x000 */
} cAICopiableParameter;
typedef char cAICopiableParameter_size_check[sizeof(cAICopiableParameter) == 0x4 ? 1 : -1];

#endif
