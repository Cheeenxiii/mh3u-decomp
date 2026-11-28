#ifndef MH3U_GAME_UEM033_EM033JOINTCALLBACK_H
#define MH3U_GAME_UEM033_EM033JOINTCALLBACK_H

#include "game/uEnemy/EmJointCallback.h"

/* uEm033::Em033JointCallback: 0xC bytes, parent uEnemy::EmJointCallback. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm033_Em033JointCallback {
    uEnemy_EmJointCallback base; /* 0x000 */
    u8 unk_008[0x4];
} uEm033_Em033JointCallback;
typedef char uEm033_Em033JointCallback_size_check[sizeof(uEm033_Em033JointCallback) == 0xC ? 1 : -1];

#endif
