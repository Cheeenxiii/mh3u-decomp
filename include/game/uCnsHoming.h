#ifndef MH3U_GAME_UCNSHOMING_H
#define MH3U_GAME_UCNSHOMING_H

#include "game/uCnsJointOffset.h"

/* uCnsHoming: 0x190 bytes, parent uCnsJointOffset. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uCnsHoming {
    uCnsJointOffset base; /* 0x000 */
    u8 unk_0A8[0xE8];
} uCnsHoming;
typedef char uCnsHoming_size_check[sizeof(uCnsHoming) == 0x190 ? 1 : -1];

#endif
