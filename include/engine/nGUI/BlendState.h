#ifndef MH3U_ENGINE_NGUI_BLENDSTATE_H
#define MH3U_ENGINE_NGUI_BLENDSTATE_H

#include "mt/MtObject.h"

/* nGUI::BlendState: 0x4 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nGUI_BlendState {
    MtObject base; /* 0x000 */
} nGUI_BlendState;
typedef char nGUI_BlendState_size_check[sizeof(nGUI_BlendState) == 0x4 ? 1 : -1];

#endif
