#ifndef MH3U_GAME_SID_IDCOMMON_H
#define MH3U_GAME_SID_IDCOMMON_H

#include "game/sID/IDBase.h"

/* sID::IDCommon: 0xC0 bytes, parent sID::IDBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sID_IDCommon {
    sID_IDBase base; /* 0x000 */
    u8 unk_058[0x68];
} sID_IDCommon;
typedef char sID_IDCommon_size_check[sizeof(sID_IDCommon) == 0xC0 ? 1 : -1];

#endif
