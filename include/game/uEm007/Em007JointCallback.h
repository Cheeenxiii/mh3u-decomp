#ifndef MH3U_GAME_UEM007_EM007JOINTCALLBACK_H
#define MH3U_GAME_UEM007_EM007JOINTCALLBACK_H

#include "game/uEnemy/EmJointCallback.h"

/* uEm007::Em007JointCallback: 0xC bytes, parent uEnemy::EmJointCallback. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm007_Em007JointCallback {
    uEnemy_EmJointCallback base; /* 0x000 */
    u8 unk_008[0x4];
} uEm007_Em007JointCallback;
typedef char uEm007_Em007JointCallback_size_check[sizeof(uEm007_Em007JointCallback) == 0xC ? 1 : -1];

#endif
