#ifndef MH3U_GAME_RDEMOLISTENINGPOINT_LISTENINGPOINT_H
#define MH3U_GAME_RDEMOLISTENINGPOINT_LISTENINGPOINT_H

#include "mt/MtObject.h"

/* rDemoListeningPoint::ListeningPoint: 0x14 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rDemoListeningPoint_ListeningPoint {
    MtObject base; /* 0x000 */
    s32 time; /* 0x004 */
    f32 posX; /* 0x008 */
    f32 posY; /* 0x00C */
    f32 posZ; /* 0x010 */
} rDemoListeningPoint_ListeningPoint;
typedef char rDemoListeningPoint_ListeningPoint_size_check[sizeof(rDemoListeningPoint_ListeningPoint) == 0x14 ? 1 : -1];

#endif
