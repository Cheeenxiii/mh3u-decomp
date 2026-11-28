#ifndef MH3U_GAME_UEM015_EM015JOINTCALLBACK_H
#define MH3U_GAME_UEM015_EM015JOINTCALLBACK_H

#include "game/uEnemy/EmJointCallback.h"

/* uEm015::Em015JointCallback: 0x8 bytes, parent uEnemy::EmJointCallback. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm015_Em015JointCallback {
    uEnemy_EmJointCallback base; /* 0x000 */
} uEm015_Em015JointCallback;
typedef char uEm015_Em015JointCallback_size_check[sizeof(uEm015_Em015JointCallback) == 0x8 ? 1 : -1];

#endif
