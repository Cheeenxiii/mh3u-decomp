#ifndef MH3U_GAME_CREMOTEPROCEDURE_H
#define MH3U_GAME_CREMOTEPROCEDURE_H

#include "mt/MtObject.h"

/* cRemoteProcedure: 0x60 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cRemoteProcedure {
    MtObject base; /* 0x000 */
    u8 unk_004[0x1C];
    u8 mValid; /* 0x020 */
    u8 mKill; /* 0x021 */
    u8 unk_022[0xA];
    u32 mID; /* 0x02C */
    char * mCategory; /* 0x030 */
    u8 unk_034[0x18];
    u32 mTotalSend; /* 0x04C */
    u32 mTotalRecv; /* 0x050 */
    u16 mAveSend; /* 0x054 */
    u8 unk_056[0x2];
    u16 mAveRecv; /* 0x058 */
    u8 unk_05A[0x6];
} cRemoteProcedure;
typedef char cRemoteProcedure_size_check[sizeof(cRemoteProcedure) == 0x60 ? 1 : -1];

#endif
