#ifndef MH3U_GAME_CPLAYERBASE_ARMORCALLBACK_H
#define MH3U_GAME_CPLAYERBASE_ARMORCALLBACK_H

#include "game/uCharacter/Callback.h"

/* cPlayerBase::ArmorCallback: 0xC bytes, parent uCharacter::Callback. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cPlayerBase_ArmorCallback {
    uCharacter_Callback base; /* 0x000 */
    u8 unk_004[0x8];
} cPlayerBase_ArmorCallback;
typedef char cPlayerBase_ArmorCallback_size_check[sizeof(cPlayerBase_ArmorCallback) == 0xC ? 1 : -1];

#endif
