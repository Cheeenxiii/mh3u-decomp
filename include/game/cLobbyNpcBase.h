#ifndef MH3U_GAME_CLOBBYNPCBASE_H
#define MH3U_GAME_CLOBBYNPCBASE_H

#include "mt/MtObject.h"

/* cLobbyNpcBase: 0xD78 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cLobbyNpcBase {
    MtObject base; /* 0x000 */
    u8 unk_004[0xD74];
} cLobbyNpcBase;
typedef char cLobbyNpcBase_size_check[sizeof(cLobbyNpcBase) == 0xD78 ? 1 : -1];

#endif
