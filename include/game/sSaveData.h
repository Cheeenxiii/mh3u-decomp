#ifndef MH3U_GAME_SSAVEDATA_H
#define MH3U_GAME_SSAVEDATA_H

#include "game/cSystem.h"

/* sSaveData: 0x178 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sSaveData {
    cSystem base; /* 0x000 */
    u8 unk_014[0x164];
} sSaveData;
typedef char sSaveData_size_check[sizeof(sSaveData) == 0x178 ? 1 : -1];

#endif
