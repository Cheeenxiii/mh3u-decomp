#ifndef MH3U_GAME_UIDCOMMONSKILL_H
#define MH3U_GAME_UIDCOMMONSKILL_H

#include "game/uIDCommon.h"

/* uIDCommonSkill: 0x238 bytes, parent uIDCommon. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCommonSkill {
    uIDCommon base; /* 0x000 */
    u8 unk_208[0x30];
} uIDCommonSkill;
typedef char uIDCommonSkill_size_check[sizeof(uIDCommonSkill) == 0x238 ? 1 : -1];

#endif
