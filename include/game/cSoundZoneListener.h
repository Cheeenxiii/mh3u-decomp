#ifndef MH3U_GAME_CSOUNDZONELISTENER_H
#define MH3U_GAME_CSOUNDZONELISTENER_H

#include "game/cZoneListener.h"

/* cSoundZoneListener: 0x30 bytes, parent cZoneListener. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cSoundZoneListener {
    cZoneListener base; /* 0x000 */
    MtVector3 mMyPos; /* 0x020 */
} cSoundZoneListener;
typedef char cSoundZoneListener_size_check[sizeof(cSoundZoneListener) == 0x30 ? 1 : -1];

#endif
