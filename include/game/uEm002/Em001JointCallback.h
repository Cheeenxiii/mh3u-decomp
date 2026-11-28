#ifndef MH3U_GAME_UEM002_EM001JOINTCALLBACK_H
#define MH3U_GAME_UEM002_EM001JOINTCALLBACK_H

#include "game/uEnemy/EmJointCallback.h"

/* uEm002::Em001JointCallback: 0xC bytes, parent uEnemy::EmJointCallback. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm002_Em001JointCallback {
    uEnemy_EmJointCallback base; /* 0x000 */
    u8 unk_008[0x4];
} uEm002_Em001JointCallback;
typedef char uEm002_Em001JointCallback_size_check[sizeof(uEm002_Em001JointCallback) == 0xC ? 1 : -1];

#endif
