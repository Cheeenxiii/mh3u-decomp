#ifndef MH3U_GAME_UEFFECT021_EFT021JOINTCALLBACK_H
#define MH3U_GAME_UEFFECT021_EFT021JOINTCALLBACK_H

#include "game/uCharacter/Callback.h"

/* uEffect021::Eft021JointCallback: 0x14 bytes, parent uCharacter::Callback. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect021_Eft021JointCallback {
    uCharacter_Callback base; /* 0x000 */
    u8 unk_004[0x10];
} uEffect021_Eft021JointCallback;
typedef char uEffect021_Eft021JointCallback_size_check[sizeof(uEffect021_Eft021JointCallback) == 0x14 ? 1 : -1];

#endif
