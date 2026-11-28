#ifndef MH3U_GAME_UEM074_EM074JOINTCALLBACK_H
#define MH3U_GAME_UEM074_EM074JOINTCALLBACK_H

#include "game/uEnemy/EmJointCallback.h"

/* uEm074::Em074JointCallback: 0x8 bytes, parent uEnemy::EmJointCallback. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm074_Em074JointCallback {
    uEnemy_EmJointCallback base; /* 0x000 */
} uEm074_Em074JointCallback;
typedef char uEm074_Em074JointCallback_size_check[sizeof(uEm074_Em074JointCallback) == 0x8 ? 1 : -1];

#endif
