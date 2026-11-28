#ifndef MH3U_GAME_UAPPINFINITELIGHT_LIGHTPROPERTY_H
#define MH3U_GAME_UAPPINFINITELIGHT_LIGHTPROPERTY_H

#include "mt/MtObject.h"

/* uAppInfiniteLight::LightProperty: 0x18 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uAppInfiniteLight_LightProperty {
    MtObject base; /* 0x000 */
    u8 unk_004[0x14];
} uAppInfiniteLight_LightProperty;
typedef char uAppInfiniteLight_LightProperty_size_check[sizeof(uAppInfiniteLight_LightProperty) == 0x18 ? 1 : -1];

#endif
