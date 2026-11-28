#ifndef MH3U_GAME_UEM075_H
#define MH3U_GAME_UEM075_H

#include "game/uEnemy.h"

/* uEm075: 0x2138 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm075 {
    uEnemy base; /* 0x000 */
    f32 fRampagePoint; /* 0x1E70 */
    s32 oldFightLevel; /* 0x1E74 */
    u32 fullPowerFlag; /* 0x1E78 */
    f32 fMatColorRate; /* 0x1E7C */
    u8 unk_1E80[0x28];
    u32 eruptionAllDamageCount; /* 0x1EA8 */
    u8 unk_1EAC[0x28C];
} uEm075;
typedef char uEm075_size_check[sizeof(uEm075) == 0x2138 ? 1 : -1];

#endif
