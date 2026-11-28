#ifndef MH3U_GAME_SID_IDARENA_H
#define MH3U_GAME_SID_IDARENA_H

#include "game/sID/IDBase.h"

/* sID::IDArena: 0x60 bytes, parent sID::IDBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sID_IDArena {
    sID_IDBase base; /* 0x000 */
    u8 unk_058[0x8];
} sID_IDArena;
typedef char sID_IDArena_size_check[sizeof(sID_IDArena) == 0x60 ? 1 : -1];

#endif
