#ifndef MH3U_GAME_AAPPAREABASE_H
#define MH3U_GAME_AAPPAREABASE_H

#include "game/cArea.h"

/* aAppAreaBase: 0x20 bytes, parent cArea. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aAppAreaBase {
    cArea base; /* 0x000 */
    u8 unk_01C[0x4];
} aAppAreaBase;
typedef char aAppAreaBase_size_check[sizeof(aAppAreaBase) == 0x20 ? 1 : -1];

#endif
