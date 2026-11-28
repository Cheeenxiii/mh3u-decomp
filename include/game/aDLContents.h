#ifndef MH3U_GAME_ADLCONTENTS_H
#define MH3U_GAME_ADLCONTENTS_H

#include "game/aAppAreaBase.h"

/* aDLContents: 0xCB68 bytes, parent aAppAreaBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aDLContents {
    aAppAreaBase base; /* 0x000 */
    u8 unk_020[0xCB48];
} aDLContents;
typedef char aDLContents_size_check[sizeof(aDLContents) == 0xCB68 ? 1 : -1];

#endif
