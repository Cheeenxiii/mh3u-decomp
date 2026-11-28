#ifndef MH3U_GAME_RCAMERALISTXML_H
#define MH3U_GAME_RCAMERALISTXML_H

#include "game/rCameraList.h"

/* rCameraListXml: 0x1C68 bytes, parent rCameraList. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rCameraListXml {
    rCameraList base; /* 0x000 */
    u8 unk_068[0x1C00];
} rCameraListXml;
typedef char rCameraListXml_size_check[sizeof(rCameraListXml) == 0x1C68 ? 1 : -1];

#endif
