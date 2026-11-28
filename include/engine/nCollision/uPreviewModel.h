#ifndef MH3U_ENGINE_NCOLLISION_UPREVIEWMODEL_H
#define MH3U_ENGINE_NCOLLISION_UPREVIEWMODEL_H

#include "game/uModel.h"

/* nCollision::uPreviewModel: 0xC68 bytes, parent uModel. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nCollision_uPreviewModel {
    uModel base; /* 0x000 */
    u8 unk_C60[0x8];
} nCollision_uPreviewModel;
typedef char nCollision_uPreviewModel_size_check[sizeof(nCollision_uPreviewModel) == 0xC68 ? 1 : -1];

#endif
