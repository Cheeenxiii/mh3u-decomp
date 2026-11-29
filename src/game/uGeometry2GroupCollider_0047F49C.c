#include "types.h"
#include "ptr.h"

void uGeometry2Collider_cNodeGeometryInfo_vf6(u8 *self);
extern s32 uGeometry2GroupCollider_DTI;

void func_0047f49c(u8 *self) {
    uGeometry2Collider_cNodeGeometryInfo_vf6(self);
}

s32 func_0047f4a0(void) {
    return (LD(s32, &uGeometry2GroupCollider_DTI, 4));
}

void func_0047f4b0(void)
{
}
