#ifndef MH3U_GAME_CGUIOBJCHILDANIMATIONROOT_H
#define MH3U_GAME_CGUIOBJCHILDANIMATIONROOT_H

#include "game/cGUIObjNull.h"

/* cGUIObjChildAnimationRoot: 0xE0 bytes, parent cGUIObjNull. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIObjChildAnimationRoot {
    cGUIObjNull base; /* 0x000 */
    u8 unk_0D0[0x10];
} cGUIObjChildAnimationRoot;
typedef char cGUIObjChildAnimationRoot_size_check[sizeof(cGUIObjChildAnimationRoot) == 0xE0 ? 1 : -1];

#endif
