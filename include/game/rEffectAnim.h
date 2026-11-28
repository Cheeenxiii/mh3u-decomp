#ifndef MH3U_GAME_REFFECTANIM_H
#define MH3U_GAME_REFFECTANIM_H

#include "game/cResource.h"

/* rEffectAnim: 0x70 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rEffectAnim {
    cResource base; /* 0x000 */
    u8 unk_060[0x10];
} rEffectAnim;
typedef char rEffectAnim_size_check[sizeof(rEffectAnim) == 0x70 ? 1 : -1];

#endif
