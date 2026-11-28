#ifndef MH3U_ENGINE_NAI_ENUMOBJECT_H
#define MH3U_ENGINE_NAI_ENUMOBJECT_H

#include "mt/MtObject.h"

/* nAI::EnumObject: 0x4 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nAI_EnumObject {
    MtObject base; /* 0x000 */
} nAI_EnumObject;
typedef char nAI_EnumObject_size_check[sizeof(nAI_EnumObject) == 0x4 ? 1 : -1];

#endif
