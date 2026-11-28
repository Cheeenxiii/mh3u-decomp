#include "types.h"

extern void uCameraLight_updateColor(void *self);
extern void uGeometry2Collider_cNodeGeometryInfo_vf6(void *self);

void uCameraLight_vf6(void *self)
{
    uCameraLight_updateColor(self);
    uGeometry2Collider_cNodeGeometryInfo_vf6(self);
}
