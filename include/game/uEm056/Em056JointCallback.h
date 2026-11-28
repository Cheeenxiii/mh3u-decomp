#ifndef MH3U_GAME_UEM056_EM056JOINTCALLBACK_H
#define MH3U_GAME_UEM056_EM056JOINTCALLBACK_H

#include "game/uEnemy/EmJointCallback.h"

/* uEm056::Em056JointCallback: 0xC bytes, parent uEnemy::EmJointCallback. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm056_Em056JointCallback {
    uEnemy_EmJointCallback base; /* 0x000 */
    u8 unk_008[0x4];
} uEm056_Em056JointCallback;
typedef char uEm056_Em056JointCallback_size_check[sizeof(uEm056_Em056JointCallback) == 0xC ? 1 : -1];

#endif
