#ifndef MH3U_GAME_UIDDLCONTENTS_H
#define MH3U_GAME_UIDDLCONTENTS_H

#include "game/uIDCommon.h"

/* uIDDLContents: 0x11ACC0 bytes, parent uIDCommon. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDDLContents {
    uIDCommon base; /* 0x000 */
    u8 unk_208[0x11AAB8];
} uIDDLContents;
typedef char uIDDLContents_size_check[sizeof(uIDDLContents) == 0x11ACC0 ? 1 : -1];

#endif
