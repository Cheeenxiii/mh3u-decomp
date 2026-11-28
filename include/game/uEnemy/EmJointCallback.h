#ifndef MH3U_GAME_UENEMY_EMJOINTCALLBACK_H
#define MH3U_GAME_UENEMY_EMJOINTCALLBACK_H

#include "game/uCharacter/Callback.h"

/* uEnemy::EmJointCallback: 0x8 bytes, parent uCharacter::Callback. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEnemy_EmJointCallback {
    uCharacter_Callback base; /* 0x000 */
    u8 unk_004[0x4];
} uEnemy_EmJointCallback;
typedef char uEnemy_EmJointCallback_size_check[sizeof(uEnemy_EmJointCallback) == 0x8 ? 1 : -1];

#endif
