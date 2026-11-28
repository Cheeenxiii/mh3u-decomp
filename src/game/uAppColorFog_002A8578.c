#include "types.h"

extern void uAppColorFog_updateFogParam(void *self);
extern void uGeometry2Collider_cNodeGeometryInfo_vf6(void *self);

void uAppColorFog_vf6(void *self)
{
    uAppColorFog_updateFogParam(self);
    uGeometry2Collider_cNodeGeometryInfo_vf6(self);
}
