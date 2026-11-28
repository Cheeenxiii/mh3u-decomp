#ifndef MH3U_GAME_SCEC_INFORMATIONTHREAD_H
#define MH3U_GAME_SCEC_INFORMATIONTHREAD_H

#include "mt/MtThread.h"

/* sCec::InformationThread: 0x84 bytes, parent MtThread. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCec_InformationThread {
    MtThread base; /* 0x000 */
    u8 unk_078[0xC];
} sCec_InformationThread;
typedef char sCec_InformationThread_size_check[sizeof(sCec_InformationThread) == 0x84 ? 1 : -1];

#endif
