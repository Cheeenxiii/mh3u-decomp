#ifndef MH3U_GAME_CZONELISTENER_H
#define MH3U_GAME_CZONELISTENER_H

#include "mt/MtObject.h"

/* cZoneListener: 0x20 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cZoneListener {
    MtObject base; /* 0x000 */
    u8 unk_004[0x1C];
} cZoneListener;
typedef char cZoneListener_size_check[sizeof(cZoneListener) == 0x20 ? 1 : -1];

#endif
