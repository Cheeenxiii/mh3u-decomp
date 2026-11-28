#ifndef MH3U_GAME_CBVHCOLLISION_CNODEOUADWORK_H
#define MH3U_GAME_CBVHCOLLISION_CNODEOUADWORK_H

#include "mt/MtObject.h"

/* cBVHCollision::cNodeOuadWork: 0xA0 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cBVHCollision_cNodeOuadWork {
    MtObject base; /* 0x000 */
    u8 unk_004[0x9C];
} cBVHCollision_cNodeOuadWork;
typedef char cBVHCollision_cNodeOuadWork_size_check[sizeof(cBVHCollision_cNodeOuadWork) == 0xA0 ? 1 : -1];

#endif
