#ifndef MH3U_GAME_CREMOTECALL_H
#define MH3U_GAME_CREMOTECALL_H

#include "mt/MtObject.h"

/* cRemoteCall: 0x8 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cRemoteCall {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
} cRemoteCall;
typedef char cRemoteCall_size_check[sizeof(cRemoteCall) == 0x8 ? 1 : -1];

#endif
