#ifndef MH3U_GAME_USOUNDZONEBASE_H
#define MH3U_GAME_USOUNDZONEBASE_H

#include "game/cUnit.h"

/* uSoundZoneBase: 0xC8 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uSoundZoneBase {
    cUnit base; /* 0x000 */
    u8 unk_030[0x10];
    void * ParentModel; /* 0x040 */
    u8 mParentJntNo; /* 0x044 */
    u8 unk_045[0x83];
} uSoundZoneBase;
typedef char uSoundZoneBase_size_check[sizeof(uSoundZoneBase) == 0xC8 ? 1 : -1];

#endif
