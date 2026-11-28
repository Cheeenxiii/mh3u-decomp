#ifndef MH3U_GAME_CRESOURCE_H
#define MH3U_GAME_CRESOURCE_H

#include "mt/MtObject.h"

/* cResource: 0x60 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cResource {
    MtObject base; /* 0x000 */
    u8 unk_004[0x44];
    s32 mRefCount; /* 0x048 */
    u32 mAttr; /* 0x04C */
    u8 unk_050[0x4];
    u32 mSize; /* 0x054 */
    u8 unk_058[0x8];
} cResource;
typedef char cResource_size_check[sizeof(cResource) == 0x60 ? 1 : -1];

#endif
