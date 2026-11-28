#ifndef MH3U_GAME_SID_IDRESIDENT_H
#define MH3U_GAME_SID_IDRESIDENT_H

#include "game/sID/IDBase.h"

/* sID::IDResident: 0x60 bytes, parent sID::IDBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sID_IDResident {
    sID_IDBase base; /* 0x000 */
    u8 unk_058[0x8];
} sID_IDResident;
typedef char sID_IDResident_size_check[sizeof(sID_IDResident) == 0x60 ? 1 : -1];

#endif
