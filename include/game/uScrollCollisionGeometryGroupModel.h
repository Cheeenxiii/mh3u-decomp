#ifndef MH3U_GAME_USCROLLCOLLISIONGEOMETRYGROUPMODEL_H
#define MH3U_GAME_USCROLLCOLLISIONGEOMETRYGROUPMODEL_H

#include "game/uScrollCollision.h"

/* uScrollCollisionGeometryGroupModel: 0x60 bytes, parent uScrollCollision. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uScrollCollisionGeometryGroupModel {
    uScrollCollision base; /* 0x000 */
    u8 unk_030[0x4];
    void * field_034; /* 0x034 */
    u8 unk_038[0x1C];
    u8 field_054; /* 0x054 */
    u8 unk_055[0xB];
} uScrollCollisionGeometryGroupModel;
typedef char uScrollCollisionGeometryGroupModel_size_check[sizeof(uScrollCollisionGeometryGroupModel) == 0x60 ? 1 : -1];

#endif
