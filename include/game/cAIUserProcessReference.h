#ifndef MH3U_GAME_CAIUSERPROCESSREFERENCE_H
#define MH3U_GAME_CAIUSERPROCESSREFERENCE_H

#include "game/cAIObject.h"

/* cAIUserProcessReference: 0xC bytes, parent cAIObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cAIUserProcessReference {
    cAIObject base; /* 0x000 */
    char * mContainerName; /* 0x004 */
    char * mCategoryName; /* 0x008 */
} cAIUserProcessReference;
typedef char cAIUserProcessReference_size_check[sizeof(cAIUserProcessReference) == 0xC ? 1 : -1];

#endif
