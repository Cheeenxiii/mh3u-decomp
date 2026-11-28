#ifndef MH3U_GAME_CGUIINSTANCE_H
#define MH3U_GAME_CGUIINSTANCE_H

#include "mt/MtObject.h"

/* cGUIInstance: 0x90 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIInstance {
    MtObject base; /* 0x000 */
    u8 unk_004[0x8C];
} cGUIInstance;
typedef char cGUIInstance_size_check[sizeof(cGUIInstance) == 0x90 ? 1 : -1];

#endif
