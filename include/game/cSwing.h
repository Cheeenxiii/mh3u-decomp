#ifndef MH3U_GAME_CSWING_H
#define MH3U_GAME_CSWING_H

#include "mt/MtObject.h"

/* cSwing: 0x14 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cSwing {
    MtObject base; /* 0x000 */
    u32 mWindMask; /* 0x004 */
    f32 mShadowZOffset; /* 0x008 */
    u8 unk_00C[0x8];
} cSwing;
typedef char cSwing_size_check[sizeof(cSwing) == 0x14 ? 1 : -1];

#endif
