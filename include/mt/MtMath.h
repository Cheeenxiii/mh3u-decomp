#ifndef MH3U_MT_MTMATH_H
#define MH3U_MT_MTMATH_H

#include "types.h"

/* MT Framework math types as laid out in the 3DS engine (vectors take 16 bytes). */
typedef struct MtVector3 { f32 x, y, z, w; } MtVector3;
typedef struct MtVector4 { f32 x, y, z, w; } MtVector4;
typedef struct MtQuaternion { f32 x, y, z, w; } MtQuaternion;
typedef struct MtMatrix44 { MtVector4 m[4]; } MtMatrix44;

#endif
