#ifndef MH3U_GAME_CSOUNDLAYOUTINFO_H
#define MH3U_GAME_CSOUNDLAYOUTINFO_H

#include "mt/MtObject.h"

/* cSoundLayoutInfo: 0xC bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cSoundLayoutInfo {
    MtObject base; /* 0x000 */
    u8 unk_004[0x8];
} cSoundLayoutInfo;
typedef char cSoundLayoutInfo_size_check[sizeof(cSoundLayoutInfo) == 0xC ? 1 : -1];

#endif
