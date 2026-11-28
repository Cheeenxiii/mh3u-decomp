#ifndef MH3U_GAME_UEM025_EM025JOINTCALLBACK_H
#define MH3U_GAME_UEM025_EM025JOINTCALLBACK_H

#include "game/uEnemy/EmJointCallback.h"

/* uEm025::Em025JointCallback: 0xC bytes, parent uEnemy::EmJointCallback. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm025_Em025JointCallback {
    uEnemy_EmJointCallback base; /* 0x000 */
    u8 unk_008[0x4];
} uEm025_Em025JointCallback;
typedef char uEm025_Em025JointCallback_size_check[sizeof(uEm025_Em025JointCallback) == 0xC ? 1 : -1];

#endif
