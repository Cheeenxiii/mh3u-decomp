#ifndef MH3U_GAME_SLTHID_YUVENCODETHREAD_H
#define MH3U_GAME_SLTHID_YUVENCODETHREAD_H

#include "mt/MtThread.h"

/* sLtHID::YuvEncodeThread: 0x84 bytes, parent MtThread. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sLtHID_YuvEncodeThread {
    MtThread base; /* 0x000 */
    u8 unk_078[0xC];
} sLtHID_YuvEncodeThread;
typedef char sLtHID_YuvEncodeThread_size_check[sizeof(sLtHID_YuvEncodeThread) == 0x84 ? 1 : -1];

#endif
