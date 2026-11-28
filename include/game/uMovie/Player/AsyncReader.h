#ifndef MH3U_GAME_UMOVIE_PLAYER_ASYNCREADER_H
#define MH3U_GAME_UMOVIE_PLAYER_ASYNCREADER_H

#include "mt/MtStream.h"

/* uMovie::Player::AsyncReader: 0x34 bytes, parent MtStream. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uMovie_Player_AsyncReader {
    MtStream base; /* 0x000 */
    u8 unk_004[0x30];
} uMovie_Player_AsyncReader;
typedef char uMovie_Player_AsyncReader_size_check[sizeof(uMovie_Player_AsyncReader) == 0x34 ? 1 : -1];

#endif
