#ifndef MH3U_GAME_SLTHID_CAMERATHREAD_H
#define MH3U_GAME_SLTHID_CAMERATHREAD_H

#include "mt/MtThread.h"

/* sLtHID::CameraThread: 0xBC bytes, parent MtThread. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sLtHID_CameraThread {
    MtThread base; /* 0x000 */
    u8 unk_078[0x44];
} sLtHID_CameraThread;
typedef char sLtHID_CameraThread_size_check[sizeof(sLtHID_CameraThread) == 0xBC ? 1 : -1];

#endif
