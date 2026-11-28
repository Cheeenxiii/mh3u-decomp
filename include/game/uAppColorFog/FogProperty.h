#ifndef MH3U_GAME_UAPPCOLORFOG_FOGPROPERTY_H
#define MH3U_GAME_UAPPCOLORFOG_FOGPROPERTY_H

#include "mt/MtObject.h"

/* uAppColorFog::FogProperty: 0x1C bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uAppColorFog_FogProperty {
    MtObject base; /* 0x000 */
    s32 mFogType; /* 0x004 */
    f32 mStart; /* 0x008 */
    f32 mEnd; /* 0x00C */
    u32 mColor; /* 0x010 */
    f32 mDensity; /* 0x014 */
    f32 mExponentDensity; /* 0x018 */
} uAppColorFog_FogProperty;
typedef char uAppColorFog_FogProperty_size_check[sizeof(uAppColorFog_FogProperty) == 0x1C ? 1 : -1];

#endif
