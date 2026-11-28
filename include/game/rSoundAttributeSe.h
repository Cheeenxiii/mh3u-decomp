#ifndef MH3U_GAME_RSOUNDATTRIBUTESE_H
#define MH3U_GAME_RSOUNDATTRIBUTESE_H

#include "game/cResource.h"

/* rSoundAttributeSe: 0x68 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rSoundAttributeSe {
    cResource base; /* 0x000 */
    s32 mAttributeSeDataNum; /* 0x060 */
    u8 unk_064[0x4];
} rSoundAttributeSe;
typedef char rSoundAttributeSe_size_check[sizeof(rSoundAttributeSe) == 0x68 ? 1 : -1];

#endif
