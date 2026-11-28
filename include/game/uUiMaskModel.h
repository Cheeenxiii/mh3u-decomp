#ifndef MH3U_GAME_UUIMASKMODEL_H
#define MH3U_GAME_UUIMASKMODEL_H

#include "game/uUiModelBase.h"

/* uUiMaskModel: 0xC78 bytes, parent uUiModelBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uUiMaskModel {
    uUiModelBase base; /* 0x000 */
} uUiMaskModel;
typedef char uUiMaskModel_size_check[sizeof(uUiMaskModel) == 0xC78 ? 1 : -1];

#endif
