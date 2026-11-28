#ifndef MH3U_GAME_SAPPSAVEDATA_H
#define MH3U_GAME_SAPPSAVEDATA_H

#include "game/sAppSystemBase.h"

/* sAppSaveData: 0x278 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sAppSaveData {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x264];
} sAppSaveData;
typedef char sAppSaveData_size_check[sizeof(sAppSaveData) == 0x278 ? 1 : -1];

#endif
