#ifndef MH3U_GAME_UEM019_EM019JOINTCALLBACK_H
#define MH3U_GAME_UEM019_EM019JOINTCALLBACK_H

#include "game/uEnemy/EmJointCallback.h"

/* uEm019::Em019JointCallback: 0x8 bytes, parent uEnemy::EmJointCallback. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm019_Em019JointCallback {
    uEnemy_EmJointCallback base; /* 0x000 */
} uEm019_Em019JointCallback;
typedef char uEm019_Em019JointCallback_size_check[sizeof(uEm019_Em019JointCallback) == 0x8 ? 1 : -1];

#endif
