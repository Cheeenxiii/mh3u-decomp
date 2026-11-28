/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 calcRaySphereIntersection(s32, s32, s32 *, s32 *, s32, f32 *, s32);
s32 func_0097b900(s32, s32 *, s32 *, s32);
extern s32 data_00d69498;

s32 MtGeomLineSegment_vf33(s32 arg0, s32 arg1, s32 arg2) {
    f32 spC;
    s32 sp10;
    s32 sp14;
    s32 temp_r0;

    temp_r0 = calcRaySphereIntersection(arg1, arg0 + 0x10, &sp10, &sp14, 0, &spC, 1);
    if (arg2 != 0) {
        func_0097b900(arg2, &data_00d69498, &data_00d69498, temp_r0);
    }
    return temp_r0;
}
