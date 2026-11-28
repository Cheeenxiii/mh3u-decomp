#ifndef MH3U_ENGINE_NGUI_SAMPLERSTATE_H
#define MH3U_ENGINE_NGUI_SAMPLERSTATE_H

#include "mt/MtObject.h"

/* nGUI::SamplerState: 0x4 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nGUI_SamplerState {
    MtObject base; /* 0x000 */
} nGUI_SamplerState;
typedef char nGUI_SamplerState_size_check[sizeof(nGUI_SamplerState) == 0x4 ? 1 : -1];

#endif
