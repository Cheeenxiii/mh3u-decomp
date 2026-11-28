#ifndef MH3U_GAME_CIDSPRITEINSTANCE_H
#define MH3U_GAME_CIDSPRITEINSTANCE_H

#include "mt/MtObject.h"

/* cIDSpriteInstance: 0x68 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cIDSpriteInstance {
    MtObject base; /* 0x000 */
    u8 unk_004[0x64];
} cIDSpriteInstance;
typedef char cIDSpriteInstance_size_check[sizeof(cIDSpriteInstance) == 0x68 ? 1 : -1];

#endif
