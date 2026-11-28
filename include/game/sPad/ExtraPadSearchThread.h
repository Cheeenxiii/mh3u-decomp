#ifndef MH3U_GAME_SPAD_EXTRAPADSEARCHTHREAD_H
#define MH3U_GAME_SPAD_EXTRAPADSEARCHTHREAD_H

#include "mt/MtThread.h"

/* sPad::ExtraPadSearchThread: 0x80 bytes, parent MtThread. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sPad_ExtraPadSearchThread {
    MtThread base; /* 0x000 */
    u8 unk_078[0x8];
} sPad_ExtraPadSearchThread;
typedef char sPad_ExtraPadSearchThread_size_check[sizeof(sPad_ExtraPadSearchThread) == 0x80 ? 1 : -1];

#endif
