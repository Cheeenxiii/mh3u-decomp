#ifndef MH3U_GAME_UMATERIALCONTROL_CONTROLLER_H
#define MH3U_GAME_UMATERIALCONTROL_CONTROLLER_H

#include "mt/MtObject.h"

/* uMaterialControl::Controller: 0x18 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uMaterialControl_Controller {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
    s32 mControlID; /* 0x008 */
    char * mAnimation; /* 0x00C */
    u8 unk_010[0x8];
} uMaterialControl_Controller;
typedef char uMaterialControl_Controller_size_check[sizeof(uMaterialControl_Controller) == 0x18 ? 1 : -1];

#endif
