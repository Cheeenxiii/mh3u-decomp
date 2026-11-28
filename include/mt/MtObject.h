#ifndef MH3U_MT_MTOBJECT_H
#define MH3U_MT_MTOBJECT_H

#include "mt/MtMath.h"

/* MtObject: 0x4 bytes. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtObject {
    void *vtbl; /* 0x000 */
} MtObject;
typedef char MtObject_size_check[sizeof(MtObject) == 0x4 ? 1 : -1];

#endif
