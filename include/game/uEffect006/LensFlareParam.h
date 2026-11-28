#ifndef MH3U_GAME_UEFFECT006_LENSFLAREPARAM_H
#define MH3U_GAME_UEFFECT006_LENSFLAREPARAM_H

#include "mt/MtObject.h"

/* uEffect006::LensFlareParam: 0x18 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect006_LensFlareParam {
    MtObject base; /* 0x000 */
    u8 unk_004[0x14];
} uEffect006_LensFlareParam;
typedef char uEffect006_LensFlareParam_size_check[sizeof(uEffect006_LensFlareParam) == 0x18 ? 1 : -1];

#endif
