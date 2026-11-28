#ifndef MH3U_GAME_SID_LOADTHREAD_H
#define MH3U_GAME_SID_LOADTHREAD_H

#include "mt/MtThread.h"

/* sID::LoadThread: 0x80 bytes, parent MtThread. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sID_LoadThread {
    MtThread base; /* 0x000 */
    u8 unk_078[0x8];
} sID_LoadThread;
typedef char sID_LoadThread_size_check[sizeof(sID_LoadThread) == 0x80 ? 1 : -1];

#endif
