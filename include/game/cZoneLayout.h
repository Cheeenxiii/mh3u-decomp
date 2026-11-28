#ifndef MH3U_GAME_CZONELAYOUT_H
#define MH3U_GAME_CZONELAYOUT_H

#include "mt/MtObject.h"

/* cZoneLayout: 0x60 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cZoneLayout {
    MtObject base; /* 0x000 */
    u8 unk_004[0x8];
    u32 mHandle; /* 0x00C */
    u8 unk_010[0x4];
    void * mpContentsPool; /* 0x014 */
    u8 unk_018[0x18];
    MtVector3 mWorldOffset; /* 0x030 */
    u8 mFlgEnableApplyOffset; /* 0x040 */
    u8 unk_041[0x1F];
} cZoneLayout;
typedef char cZoneLayout_size_check[sizeof(cZoneLayout) == 0x60 ? 1 : -1];

#endif
