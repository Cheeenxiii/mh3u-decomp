#ifndef MH3U_ENGINE_NCOLLISION_CCOLLISIONNODEGROUP_H
#define MH3U_ENGINE_NCOLLISION_CCOLLISIONNODEGROUP_H

#include "mt/MtObject.h"

/* nCollision::cCollisionNodeGroup: 0x40 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nCollision_cCollisionNodeGroup {
    MtObject base; /* 0x000 */
    u8 unk_004[0x3C];
} nCollision_cCollisionNodeGroup;
typedef char nCollision_cCollisionNodeGroup_size_check[sizeof(nCollision_cCollisionNodeGroup) == 0x40 ? 1 : -1];

#endif
