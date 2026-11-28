#ifndef MH3U_GAME_UMOVIE_PLAYER_DECODER_H
#define MH3U_GAME_UMOVIE_PLAYER_DECODER_H

#include "mt/MtObject.h"

/* uMovie::Player::Decoder: 0x138 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uMovie_Player_Decoder {
    MtObject base; /* 0x000 */
    u8 unk_004[0x134];
} uMovie_Player_Decoder;
typedef char uMovie_Player_Decoder_size_check[sizeof(uMovie_Player_Decoder) == 0x138 ? 1 : -1];

#endif
