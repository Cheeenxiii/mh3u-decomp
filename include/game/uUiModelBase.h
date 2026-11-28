#ifndef MH3U_GAME_UUIMODELBASE_H
#define MH3U_GAME_UUIMODELBASE_H

#include "game/uModel.h"

/* uUiModelBase: 0xC78 bytes, parent uModel. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uUiModelBase {
    uModel base; /* 0x000 */
    u8 unk_C60[0x18];
} uUiModelBase;
typedef char uUiModelBase_size_check[sizeof(uUiModelBase) == 0xC78 ? 1 : -1];

#endif
