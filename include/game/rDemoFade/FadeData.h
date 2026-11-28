#ifndef MH3U_GAME_RDEMOFADE_FADEDATA_H
#define MH3U_GAME_RDEMOFADE_FADEDATA_H

#include "mt/MtObject.h"

/* rDemoFade::FadeData: 0x10 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rDemoFade_FadeData {
    MtObject base; /* 0x000 */
    u8 unk_004[0xC];
} rDemoFade_FadeData;
typedef char rDemoFade_FadeData_size_check[sizeof(rDemoFade_FadeData) == 0x10 ? 1 : -1];

#endif
