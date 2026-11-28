#ifndef MH3U_GAME_UEM018_EM018JOINTCALLBACK_H
#define MH3U_GAME_UEM018_EM018JOINTCALLBACK_H

#include "game/uEnemy/EmJointCallback.h"

/* uEm018::Em018JointCallback: 0xC bytes, parent uEnemy::EmJointCallback. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm018_Em018JointCallback {
    uEnemy_EmJointCallback base; /* 0x000 */
    u8 unk_008[0x4];
} uEm018_Em018JointCallback;
typedef char uEm018_Em018JointCallback_size_check[sizeof(uEm018_Em018JointCallback) == 0xC ? 1 : -1];

#endif
