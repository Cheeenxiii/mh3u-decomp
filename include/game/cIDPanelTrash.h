#ifndef MH3U_GAME_CIDPANELTRASH_H
#define MH3U_GAME_CIDPANELTRASH_H

#include "mt/MtObject.h"

/* cIDPanelTrash: 0x78 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cIDPanelTrash {
    MtObject base; /* 0x000 */
    u8 unk_004[0x74];
} cIDPanelTrash;
typedef char cIDPanelTrash_size_check[sizeof(cIDPanelTrash) == 0x78 ? 1 : -1];

#endif
