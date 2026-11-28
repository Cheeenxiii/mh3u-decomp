#ifndef MH3U_GAME_SAPPLOADTASK_CREQUESTQUEUEELEMENT_H
#define MH3U_GAME_SAPPLOADTASK_CREQUESTQUEUEELEMENT_H

#include "mt/MtObject.h"

/* sAppLoadTask::cRequestQueueElement: 0x18 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sAppLoadTask_cRequestQueueElement {
    MtObject base; /* 0x000 */
    u8 unk_004[0x14];
} sAppLoadTask_cRequestQueueElement;
typedef char sAppLoadTask_cRequestQueueElement_size_check[sizeof(sAppLoadTask_cRequestQueueElement) == 0x18 ? 1 : -1];

#endif
