#ifndef MH3U_GAME_SID_IDCUSTOM_H
#define MH3U_GAME_SID_IDCUSTOM_H

#include "game/sID/IDBase.h"

/* sID::IDCustom: 0x88 bytes, parent sID::IDBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sID_IDCustom {
    sID_IDBase base; /* 0x000 */
    u8 unk_058[0x30];
} sID_IDCustom;
typedef char sID_IDCustom_size_check[sizeof(sID_IDCustom) == 0x88 ? 1 : -1];

#endif
