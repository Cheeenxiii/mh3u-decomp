#ifndef MH3U_GAME_CPLAYERBASE_H
#define MH3U_GAME_CPLAYERBASE_H

#include "mt/MtObject.h"

/* cPlayerBase: 0x7D0 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cPlayerBase {
    MtObject base; /* 0x000 */
    u8 unk_004[0x7CC];
} cPlayerBase;
typedef char cPlayerBase_size_check[sizeof(cPlayerBase) == 0x7D0 ? 1 : -1];

#endif
