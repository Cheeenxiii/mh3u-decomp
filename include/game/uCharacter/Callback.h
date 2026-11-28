#ifndef MH3U_GAME_UCHARACTER_CALLBACK_H
#define MH3U_GAME_UCHARACTER_CALLBACK_H

#include "game/uModel/Constraint.h"

/* uCharacter::Callback: 0x4 bytes, parent uModel::Constraint. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uCharacter_Callback {
    uModel_Constraint base; /* 0x000 */
} uCharacter_Callback;
typedef char uCharacter_Callback_size_check[sizeof(uCharacter_Callback) == 0x4 ? 1 : -1];

#endif
