#ifndef MH3U_GAME_CPLAYERBASE_WEAPONCALLBACK_H
#define MH3U_GAME_CPLAYERBASE_WEAPONCALLBACK_H

#include "game/uCharacter/Callback.h"

/* cPlayerBase::WeaponCallback: 0x258 bytes, parent uCharacter::Callback. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cPlayerBase_WeaponCallback {
    uCharacter_Callback base; /* 0x000 */
    u8 unk_004[0x254];
} cPlayerBase_WeaponCallback;
typedef char cPlayerBase_WeaponCallback_size_check[sizeof(cPlayerBase_WeaponCallback) == 0x258 ? 1 : -1];

#endif
