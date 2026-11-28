#ifndef MH3U_ENGINE_NAI_ENUMPROP_H
#define MH3U_ENGINE_NAI_ENUMPROP_H

#include "mt/MtObject.h"

/* nAI::EnumProp: 0x10 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nAI_EnumProp {
    MtObject base; /* 0x000 */
    s32 mValue; /* 0x004 */
    char * mName; /* 0x008 */
    char * mEnumName; /* 0x00C */
} nAI_EnumProp;
typedef char nAI_EnumProp_size_check[sizeof(nAI_EnumProp) == 0x10 ? 1 : -1];

#endif
