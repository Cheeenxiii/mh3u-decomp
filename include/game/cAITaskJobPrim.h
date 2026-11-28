#ifndef MH3U_GAME_CAITASKJOBPRIM_H
#define MH3U_GAME_CAITASKJOBPRIM_H

#include "game/cAIObject.h"

/* cAITaskJobPrim: 0x1C bytes, parent cAIObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cAITaskJobPrim {
    cAIObject base; /* 0x000 */
    u8 unk_004[0x18];
} cAITaskJobPrim;
typedef char cAITaskJobPrim_size_check[sizeof(cAITaskJobPrim) == 0x1C ? 1 : -1];

#endif
