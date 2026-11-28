#ifndef MH3U_GAME_SAPP_ITEM_H
#define MH3U_GAME_SAPP_ITEM_H

#include "mt/MtObject.h"

/* sApp::Item: 0x5C bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sApp_Item {
    MtObject base; /* 0x000 */
    u8 unk_004[0x58];
} sApp_Item;
typedef char sApp_Item_size_check[sizeof(sApp_Item) == 0x5C ? 1 : -1];

#endif
