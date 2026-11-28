#ifndef MH3U_GAME_SCOLLISION_ACTIVENODEINFO_H
#define MH3U_GAME_SCOLLISION_ACTIVENODEINFO_H

#include "mt/MtObject.h"

/* sCollision::ActiveNodeInfo: 0x2C bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_ActiveNodeInfo {
    MtObject base; /* 0x000 */
    void * RequestNode; /* 0x004 */
    u8 unk_008[0x1C];
    u32 SendParam; /* 0x024 */
    u32 ContactType; /* 0x028 */
} sCollision_ActiveNodeInfo;
typedef char sCollision_ActiveNodeInfo_size_check[sizeof(sCollision_ActiveNodeInfo) == 0x2C ? 1 : -1];

#endif
