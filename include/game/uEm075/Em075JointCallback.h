#ifndef MH3U_GAME_UEM075_EM075JOINTCALLBACK_H
#define MH3U_GAME_UEM075_EM075JOINTCALLBACK_H

#include "game/uEnemy/EmJointCallback.h"

/* uEm075::Em075JointCallback: 0x8 bytes, parent uEnemy::EmJointCallback. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm075_Em075JointCallback {
    uEnemy_EmJointCallback base; /* 0x000 */
} uEm075_Em075JointCallback;
typedef char uEm075_Em075JointCallback_size_check[sizeof(uEm075_Em075JointCallback) == 0x8 ? 1 : -1];

#endif
