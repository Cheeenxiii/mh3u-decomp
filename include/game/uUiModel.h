#ifndef MH3U_GAME_UUIMODEL_H
#define MH3U_GAME_UUIMODEL_H

#include "game/uUiModelBase.h"

/* uUiModel: 0xC88 bytes, parent uUiModelBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uUiModel {
    uUiModelBase base; /* 0x000 */
    u8 unk_C78[0x10];
} uUiModel;
typedef char uUiModel_size_check[sizeof(uUiModel) == 0xC88 ? 1 : -1];

#endif
