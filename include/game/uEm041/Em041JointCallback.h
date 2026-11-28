#ifndef MH3U_GAME_UEM041_EM041JOINTCALLBACK_H
#define MH3U_GAME_UEM041_EM041JOINTCALLBACK_H

#include "game/uEnemy/EmJointCallback.h"

/* uEm041::Em041JointCallback: 0x8 bytes, parent uEnemy::EmJointCallback. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm041_Em041JointCallback {
    uEnemy_EmJointCallback base; /* 0x000 */
} uEm041_Em041JointCallback;
typedef char uEm041_Em041JointCallback_size_check[sizeof(uEm041_Em041JointCallback) == 0x8 ? 1 : -1];

#endif
