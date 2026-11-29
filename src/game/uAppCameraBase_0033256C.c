#include "types.h"
#include "ptr.h"

void uGeometry2Collider_cNodeGeometryInfo_vf6(u8 *self);
void func_0033256c(u8 *self) {
    LD(f32, self, 0x34) = 16.0f;
    LD(f32, self, 0x30) = 750000.0f;
    LD(f32, self, 0x3C) = 50.0f;
    uGeometry2Collider_cNodeGeometryInfo_vf6(self);
}
