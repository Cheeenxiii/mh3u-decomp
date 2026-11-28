#ifndef MH3U_GAME_CZONELISTENEREX_H
#define MH3U_GAME_CZONELISTENEREX_H

#include "game/cZoneListener.h"

/* cZoneListenerEx: 0x68 bytes, parent cZoneListener. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cZoneListenerEx {
    cZoneListener base; /* 0x000 */
    u8 unk_020[0x3C];
    u32 mLayoutElementArrayNum; /* 0x05C */
    u32 mLayoutElementArrayMax; /* 0x060 */
    u8 mFlgAutoExpandBuffer; /* 0x064 */
    u8 unk_065[0x3];
} cZoneListenerEx;
typedef char cZoneListenerEx_size_check[sizeof(cZoneListenerEx) == 0x68 ? 1 : -1];

#endif
