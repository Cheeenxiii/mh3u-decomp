#ifndef MH3U_GAME_UEM017_EM016JOINTCALLBACK_H
#define MH3U_GAME_UEM017_EM016JOINTCALLBACK_H

#include "game/uEnemy/EmJointCallback.h"

/* uEm017::Em016JointCallback: 0xC bytes, parent uEnemy::EmJointCallback. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm017_Em016JointCallback {
    uEnemy_EmJointCallback base; /* 0x000 */
    u8 unk_008[0x4];
} uEm017_Em016JointCallback;
typedef char uEm017_Em016JointCallback_size_check[sizeof(uEm017_Em016JointCallback) == 0xC ? 1 : -1];

#endif
