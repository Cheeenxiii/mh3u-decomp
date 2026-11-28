#ifndef MH3U_GAME_UEM066_EM066JOINTCALLBACK_H
#define MH3U_GAME_UEM066_EM066JOINTCALLBACK_H

#include "game/uEnemy/EmJointCallback.h"

/* uEm066::Em066JointCallback: 0x8 bytes, parent uEnemy::EmJointCallback. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm066_Em066JointCallback {
    uEnemy_EmJointCallback base; /* 0x000 */
} uEm066_Em066JointCallback;
typedef char uEm066_Em066JointCallback_size_check[sizeof(uEm066_Em066JointCallback) == 0x8 ? 1 : -1];

#endif
