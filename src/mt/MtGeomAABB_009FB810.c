#include "types.h"

s32 calcAabbIntersection(s32, s32, s32, s32, s32, s32);

void MtGeomAABB_vf31(s32 arg0, s32 arg1, s32 arg2) {
    calcAabbIntersection(arg0 + 0x10, arg1, arg2, 0, 1, 1);
}
