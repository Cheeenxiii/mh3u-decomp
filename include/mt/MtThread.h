#ifndef MH3U_MT_MTTHREAD_H
#define MH3U_MT_MTTHREAD_H

#include "mt/MtObject.h"

/* MtThread: 0x78 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtThread {
    MtObject base; /* 0x000 */
    u8 unk_004[0x74];
} MtThread;
typedef char MtThread_size_check[sizeof(MtThread) == 0x78 ? 1 : -1];

#endif
