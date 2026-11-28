#ifndef MH3U_GAME_SCOLLISION_SBCOBJECT_H
#define MH3U_GAME_SCOLLISION_SBCOBJECT_H

#include "mt/MtObject.h"

/* sCollision::SbcObject: 0x1460 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_SbcObject {
    MtObject base; /* 0x000 */
    u8 mFlgActive; /* 0x004 */
    u8 unk_005[0x145B];
} sCollision_SbcObject;
typedef char sCollision_SbcObject_size_check[sizeof(sCollision_SbcObject) == 0x1460 ? 1 : -1];

#endif
