#include "types.h"

s32 calcAabbIntersection(s32, s32, s32, s32, s32, s32);
s32 calcRayIntersection_00218418();
// From albw-decomp-ai (MIT, (c) its authors): src/work8/nm1/fh_0048F3D8.cpp
void calcBoundingBox_00229f0c(void*);
void func_009fb850(char* p){ calcBoundingBox_00229f0c(p + 16); }
// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_009fb8dc(void *self) { return 0; }

void MtGeomAABB_vf31(s32 arg0, s32 arg1, s32 arg2) {
    calcAabbIntersection(arg0 + 0x10, arg1, arg2, 0, 1, 1);
}

void MtGeomAABB_vf33(u8 *self, u8 *arg1, s32 arg2) {
    calcRayIntersection_00218418(self + 0x10, arg1, arg2, 0, /* extra? */ 0);
}

s32 func_009fb858(u8 *self, u8 *arg1) {
    if (!(!((*(f32 *)((u8 *)(self) + 0x10)) > (*(f32 *)((u8 *)(arg1) + 0x10))) && !((*(f32 *)((u8 *)(self) + 0x20)) < (*(f32 *)((u8 *)(arg1) + 0))) && !((*(f32 *)((u8 *)(self) + 0x18)) > (*(f32 *)((u8 *)(arg1) + 0x18))) && !((*(f32 *)((u8 *)(self) + 0x28)) < (*(f32 *)((u8 *)(arg1) + 8))) && !((*(f32 *)((u8 *)(self) + 0x14)) > (*(f32 *)((u8 *)(arg1) + 0x14))) && !((*(f32 *)((u8 *)(self) + 0x24)) < (*(f32 *)((u8 *)(arg1) + 4))))) { } else {
        return 1;
    }
    return 0;
}
