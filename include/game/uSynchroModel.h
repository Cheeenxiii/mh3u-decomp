#ifndef MH3U_GAME_USYNCHROMODEL_H
#define MH3U_GAME_USYNCHROMODEL_H

#include "game/uBaseModel.h"

/* uSynchroModel: 0x270 bytes, parent uBaseModel. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uSynchroModel {
    uBaseModel base; /* 0x000 */
    u8 unk_1E8[0x88];
} uSynchroModel;
typedef char uSynchroModel_size_check[sizeof(uSynchroModel) == 0x270 ? 1 : -1];

#endif
