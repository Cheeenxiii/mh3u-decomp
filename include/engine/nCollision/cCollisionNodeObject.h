#ifndef MH3U_ENGINE_NCOLLISION_CCOLLISIONNODEOBJECT_H
#define MH3U_ENGINE_NCOLLISION_CCOLLISIONNODEOBJECT_H

#include "engine/nCollision/cCollisionNode.h"

/* nCollision::cCollisionNodeObject: 0x88 bytes, parent nCollision::cCollisionNode. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nCollision_cCollisionNodeObject {
    nCollision_cCollisionNode base; /* 0x000 */
    void * Owner; /* 0x050 */
    u8 unk_054[0x8];
    u32 Group; /* 0x05C */
    u32 Attribute; /* 0x060 */
    u8 unk_064[0x14];
    u32 u32_; /* 0x078 */
    void * mpUserDataPtr; /* 0x07C */
    u8 AutoDelete; /* 0x080 */
    u8 unk_081[0x7];
} nCollision_cCollisionNodeObject;
typedef char nCollision_cCollisionNodeObject_size_check[sizeof(nCollision_cCollisionNodeObject) == 0x88 ? 1 : -1];

#endif
