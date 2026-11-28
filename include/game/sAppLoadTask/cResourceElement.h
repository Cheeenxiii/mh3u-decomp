#ifndef MH3U_GAME_SAPPLOADTASK_CRESOURCEELEMENT_H
#define MH3U_GAME_SAPPLOADTASK_CRESOURCEELEMENT_H

#include "mt/MtObject.h"

/* sAppLoadTask::cResourceElement: 0x10 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sAppLoadTask_cResourceElement {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
    u32 type; /* 0x008 */
    u32 subType; /* 0x00C */
} sAppLoadTask_cResourceElement;
typedef char sAppLoadTask_cResourceElement_size_check[sizeof(sAppLoadTask_cResourceElement) == 0x10 ? 1 : -1];

#endif
