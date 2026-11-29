/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 uGeometry2Collider_cNodeGeometryInfo_vf14(u8 *self);
void func_00680e80(u8 *self) {
    if (LD(s32, self, 0xB8) != 0) {
        return;
    }
    uGeometry2Collider_cNodeGeometryInfo_vf14(self);
}
