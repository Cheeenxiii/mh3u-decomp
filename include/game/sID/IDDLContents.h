#ifndef MH3U_GAME_SID_IDDLCONTENTS_H
#define MH3U_GAME_SID_IDDLCONTENTS_H

#include "game/sID/IDBase.h"

/* sID::IDDLContents: 0x68 bytes, parent sID::IDBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sID_IDDLContents {
    sID_IDBase base; /* 0x000 */
    u8 unk_058[0x10];
} sID_IDDLContents;
typedef char sID_IDDLContents_size_check[sizeof(sID_IDDLContents) == 0x68 ? 1 : -1];

#endif
