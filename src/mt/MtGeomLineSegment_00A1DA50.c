// armcc build 791, flag set 0, unit nonmatching/MtGeomLineSegment_vf34.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 calcRayBoxIntersection_00212c28(s32, s32, f32 *, s32);
s32 func_0097b900(s32, s32 *, s32 *, s32, f32, f32);
extern s32 data_00d69498;

s32 MtGeomLineSegment_vf34(s32 arg0, s32 arg1, s32 arg2) {
    f32 sp0;
    s32 temp_r0;

    temp_r0 = calcRayBoxIntersection_00212c28(arg0 + 0x10, arg1, &sp0, 0);
    if (arg2 != 0) {
        func_0097b900(arg2, &data_00d69498, &data_00d69498, temp_r0, 0.0f, sp0);
    }
    return temp_r0;
}
