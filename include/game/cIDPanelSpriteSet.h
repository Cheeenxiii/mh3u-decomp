#ifndef MH3U_GAME_CIDPANELSPRITESET_H
#define MH3U_GAME_CIDPANELSPRITESET_H

#include "mt/MtObject.h"

/* cIDPanelSpriteSet: 0x60 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cIDPanelSpriteSet {
    MtObject base; /* 0x000 */
    u8 unk_004[0x5C];
} cIDPanelSpriteSet;
typedef char cIDPanelSpriteSet_size_check[sizeof(cIDPanelSpriteSet) == 0x60 ? 1 : -1];

#endif
