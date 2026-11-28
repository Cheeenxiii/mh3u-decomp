#ifndef MH3U_GAME_SRESOURCE_TYPEINFO_H
#define MH3U_GAME_SRESOURCE_TYPEINFO_H

#include "mt/MtObject.h"

/* sResource::TypeInfo: 0x10 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sResource_TypeInfo {
    MtObject base; /* 0x000 */
    u32 mAttr; /* 0x004 */
    const char * mExt; /* 0x008 */
    u8 unk_00C[0x4];
} sResource_TypeInfo;
typedef char sResource_TypeInfo_size_check[sizeof(sResource_TypeInfo) == 0x10 ? 1 : -1];

#endif
