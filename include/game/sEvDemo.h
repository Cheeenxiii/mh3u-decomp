#ifndef MH3U_GAME_SEVDEMO_H
#define MH3U_GAME_SEVDEMO_H

#include "game/sAppSystemBase.h"

/* sEvDemo: 0xF8 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sEvDemo {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0xE4];
} sEvDemo;
typedef char sEvDemo_size_check[sizeof(sEvDemo) == 0xF8 ? 1 : -1];

#endif
