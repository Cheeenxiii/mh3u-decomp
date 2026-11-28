#ifndef MH3U_GAME_CBLENDSTATE_H
#define MH3U_GAME_CBLENDSTATE_H

#include "mt/MtObject.h"

/* cBlendState: 0x84 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cBlendState {
    MtObject base; /* 0x000 */
    u8 unk_004[0x80];
} cBlendState;
typedef char cBlendState_size_check[sizeof(cBlendState) == 0x84 ? 1 : -1];

#endif
