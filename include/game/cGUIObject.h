#ifndef MH3U_GAME_CGUIOBJECT_H
#define MH3U_GAME_CGUIOBJECT_H

#include "mt/MtObject.h"

/* cGUIObject: 0x98 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIObject {
    MtObject base; /* 0x000 */
    u8 unk_004[0x5C];
    u32 mId; /* 0x060 */
    u8 unk_064[0x34];
} cGUIObject;
typedef char cGUIObject_size_check[sizeof(cGUIObject) == 0x98 ? 1 : -1];

#endif
