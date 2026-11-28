#ifndef MH3U_GAME_CAIUSERPROCESSCONTAINER_H
#define MH3U_GAME_CAIUSERPROCESSCONTAINER_H

#include "game/cAIObject.h"

/* cAIUserProcessContainer: 0x18 bytes, parent cAIObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cAIUserProcessContainer {
    cAIObject base; /* 0x000 */
    char * mName; /* 0x004 */
    u8 unk_008[0x10];
} cAIUserProcessContainer;
typedef char cAIUserProcessContainer_size_check[sizeof(cAIUserProcessContainer) == 0x18 ? 1 : -1];

#endif
