#ifndef MH3U_GAME_SID_IDSTAFFROLL_H
#define MH3U_GAME_SID_IDSTAFFROLL_H

#include "game/sID/IDBase.h"

/* sID::IDStaffroll: 0x58 bytes, parent sID::IDBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sID_IDStaffroll {
    sID_IDBase base; /* 0x000 */
} sID_IDStaffroll;
typedef char sID_IDStaffroll_size_check[sizeof(sID_IDStaffroll) == 0x58 ? 1 : -1];

#endif
