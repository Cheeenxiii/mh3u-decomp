#ifndef MH3U_GAME_SID_IDCOCKPIT_H
#define MH3U_GAME_SID_IDCOCKPIT_H

#include "game/sID/IDBase.h"

/* sID::IDCockpit: 0x358 bytes, parent sID::IDBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sID_IDCockpit {
    sID_IDBase base; /* 0x000 */
    u8 unk_058[0x300];
} sID_IDCockpit;
typedef char sID_IDCockpit_size_check[sizeof(sID_IDCockpit) == 0x358 ? 1 : -1];

#endif
