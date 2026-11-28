#ifndef MH3U_GAME_UIDRESULT_H
#define MH3U_GAME_UIDRESULT_H

#include "game/uID.h"

/* uIDResult: 0x500 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDResult {
    uID base; /* 0x000 */
    u8 unk_1E8[0x318];
} uIDResult;
typedef char uIDResult_size_check[sizeof(uIDResult) == 0x500 ? 1 : -1];

#endif
