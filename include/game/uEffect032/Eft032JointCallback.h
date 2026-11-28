#ifndef MH3U_GAME_UEFFECT032_EFT032JOINTCALLBACK_H
#define MH3U_GAME_UEFFECT032_EFT032JOINTCALLBACK_H

#include "game/uCharacter/Callback.h"

/* uEffect032::Eft032JointCallback: 0xC bytes, parent uCharacter::Callback. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect032_Eft032JointCallback {
    uCharacter_Callback base; /* 0x000 */
    u8 unk_004[0x8];
} uEffect032_Eft032JointCallback;
typedef char uEffect032_Eft032JointCallback_size_check[sizeof(uEffect032_Eft032JointCallback) == 0xC ? 1 : -1];

#endif
