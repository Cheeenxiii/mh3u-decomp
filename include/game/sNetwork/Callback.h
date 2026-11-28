#ifndef MH3U_GAME_SNETWORK_CALLBACK_H
#define MH3U_GAME_SNETWORK_CALLBACK_H

#include "mt/MtObject.h"

/* sNetwork::Callback: 0x14 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sNetwork_Callback {
    MtObject base; /* 0x000 */
    u8 unk_004[0x8];
    void * mpObject; /* 0x00C */
    u8 mBuffering; /* 0x010 */
    u8 unk_011[0x3];
} sNetwork_Callback;
typedef char sNetwork_Callback_size_check[sizeof(sNetwork_Callback) == 0x14 ? 1 : -1];

#endif
