#ifndef MH3U_ENGINE_NGUI_DRAW_H
#define MH3U_ENGINE_NGUI_DRAW_H

#include "mt/MtObject.h"

/* nGUI::Draw: 0x308 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nGUI_Draw {
    MtObject base; /* 0x000 */
    u8 unk_004[0x304];
} nGUI_Draw;
typedef char nGUI_Draw_size_check[sizeof(nGUI_Draw) == 0x308 ? 1 : -1];

#endif
