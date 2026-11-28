#ifndef MH3U_GAME_RGUIMESSAGE_H
#define MH3U_GAME_RGUIMESSAGE_H

#include "game/cResource.h"

/* rGUIMessage: 0x90 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rGUIMessage {
    cResource base; /* 0x000 */
    u8 unk_060[0x30];
} rGUIMessage;
typedef char rGUIMessage_size_check[sizeof(rGUIMessage) == 0x90 ? 1 : -1];

#endif
