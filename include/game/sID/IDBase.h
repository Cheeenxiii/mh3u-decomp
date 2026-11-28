#ifndef MH3U_GAME_SID_IDBASE_H
#define MH3U_GAME_SID_IDBASE_H

#include "mt/MtObject.h"

/* sID::IDBase: 0x58 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sID_IDBase {
    MtObject base; /* 0x000 */
    u8 unk_004[0x54];
} sID_IDBase;
typedef char sID_IDBase_size_check[sizeof(sID_IDBase) == 0x58 ? 1 : -1];

#endif
