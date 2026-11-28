#ifndef MH3U_GAME_CPRIMTAGLIST_H
#define MH3U_GAME_CPRIMTAGLIST_H

#include "game/cPrimObj.h"

/* cPrimTagList: 0x84 bytes, parent cPrimObj. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cPrimTagList {
    cPrimObj base; /* 0x000 */
    u8 unk_004[0x80];
} cPrimTagList;
typedef char cPrimTagList_size_check[sizeof(cPrimTagList) == 0x84 ? 1 : -1];

#endif
