#ifndef MH3U_GAME_UEM022_EM022JOINTCALLBACK_H
#define MH3U_GAME_UEM022_EM022JOINTCALLBACK_H

#include "game/uEnemy/EmJointCallback.h"

/* uEm022::Em022JointCallback: 0xC bytes, parent uEnemy::EmJointCallback. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm022_Em022JointCallback {
    uEnemy_EmJointCallback base; /* 0x000 */
    u8 unk_008[0x4];
} uEm022_Em022JointCallback;
typedef char uEm022_Em022JointCallback_size_check[sizeof(uEm022_Em022JointCallback) == 0xC ? 1 : -1];

#endif
