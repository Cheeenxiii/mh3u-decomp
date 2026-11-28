#ifndef MH3U_GAME_UMOVIE_PLAYER_H
#define MH3U_GAME_UMOVIE_PLAYER_H

#include "mt/MtObject.h"

/* uMovie::Player: 0x1C8 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uMovie_Player {
    MtObject base; /* 0x000 */
    u8 unk_004[0x188];
    u32 mStatus; /* 0x18C */
    u8 unk_190[0x5];
    u8 mLoop; /* 0x195 */
    u8 mDeblockEnable; /* 0x196 */
    u8 unk_197[0xD];
    void * mpDecoder; /* 0x1A4 */
    u8 unk_1A8[0x20];
} uMovie_Player;
typedef char uMovie_Player_size_check[sizeof(uMovie_Player) == 0x1C8 ? 1 : -1];

#endif
