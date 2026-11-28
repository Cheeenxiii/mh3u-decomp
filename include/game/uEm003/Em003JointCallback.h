#ifndef MH3U_GAME_UEM003_EM003JOINTCALLBACK_H
#define MH3U_GAME_UEM003_EM003JOINTCALLBACK_H

#include "game/uEnemy/EmJointCallback.h"

/* uEm003::Em003JointCallback: 0x8 bytes, parent uEnemy::EmJointCallback. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm003_Em003JointCallback {
    uEnemy_EmJointCallback base; /* 0x000 */
} uEm003_Em003JointCallback;
typedef char uEm003_Em003JointCallback_size_check[sizeof(uEm003_Em003JointCallback) == 0x8 ? 1 : -1];

#endif
