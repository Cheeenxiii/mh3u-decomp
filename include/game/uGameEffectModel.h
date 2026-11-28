#ifndef MH3U_GAME_UGAMEEFFECTMODEL_H
#define MH3U_GAME_UGAMEEFFECTMODEL_H

#include "game/uCharacter.h"

/* uGameEffectModel: 0xD68 bytes, parent uCharacter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uGameEffectModel {
    uCharacter base; /* 0x000 */
    u8 unk_D60[0x8];
} uGameEffectModel;
typedef char uGameEffectModel_size_check[sizeof(uGameEffectModel) == 0xD68 ? 1 : -1];

#endif
