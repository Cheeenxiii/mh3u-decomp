#ifndef MH3U_GAME_UEM024_EM024JOINTCALLBACK_H
#define MH3U_GAME_UEM024_EM024JOINTCALLBACK_H

#include "game/uEnemy/EmJointCallback.h"

/* uEm024::Em024JointCallback: 0x8 bytes, parent uEnemy::EmJointCallback. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm024_Em024JointCallback {
    uEnemy_EmJointCallback base; /* 0x000 */
} uEm024_Em024JointCallback;
typedef char uEm024_Em024JointCallback_size_check[sizeof(uEm024_Em024JointCallback) == 0x8 ? 1 : -1];

#endif
