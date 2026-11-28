#ifndef MH3U_GAME_UIDDLCPICTURE_H
#define MH3U_GAME_UIDDLCPICTURE_H

#include "game/uIDCommon.h"

/* uIDDLCPicture: 0x210 bytes, parent uIDCommon. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDDLCPicture {
    uIDCommon base; /* 0x000 */
    u8 unk_208[0x8];
} uIDDLCPicture;
typedef char uIDDLCPicture_size_check[sizeof(uIDDLCPicture) == 0x210 ? 1 : -1];

#endif
