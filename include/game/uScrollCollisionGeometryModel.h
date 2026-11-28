#ifndef MH3U_GAME_USCROLLCOLLISIONGEOMETRYMODEL_H
#define MH3U_GAME_USCROLLCOLLISIONGEOMETRYMODEL_H

#include "game/uScrollCollision.h"

/* uScrollCollisionGeometryModel: 0x50 bytes, parent uScrollCollision. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uScrollCollisionGeometryModel {
    uScrollCollision base; /* 0x000 */
    u8 unk_030[0x4];
    void * field_034; /* 0x034 */
    void * field_038; /* 0x038 */
    u8 field_03C; /* 0x03C */
    u8 unk_03D[0xB];
    void * field_048; /* 0x048 */
    u8 field_04C; /* 0x04C */
    u8 unk_04D[0x3];
} uScrollCollisionGeometryModel;
typedef char uScrollCollisionGeometryModel_size_check[sizeof(uScrollCollisionGeometryModel) == 0x50 ? 1 : -1];

#endif
