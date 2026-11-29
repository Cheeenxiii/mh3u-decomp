#include "types.h"

// armcc build 791, flag set 0, unit nonmatching/MtGeomLineSegment_vf34.c
/* Not matching yet: equivalent code, a few instructions differ. */
s32 calcRayBoxIntersection_00212c28(s32, s32, f32 *, s32);
s32 func_0097b900(s32, s32 *, s32 *, s32, f32, f32);
extern s32 data_00d69498;
s32 checkSphereCollision_00222468(u8 *arg0, s32 arg1);
f32 func_00223e6c(u8 *arg0, u8 *arg1);
void func_00229b28(s32 arg0, s32 arg1);
s32 isInRange_0022aa04(u8 *self, u8 *arg1);
s32 isNearTarget(u8 *arg0, s32 arg1);
// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_00a1daf0(void *self) { return 0; }

s32 MtGeomLineSegment_vf34(s32 arg0, s32 arg1, s32 arg2) {
    f32 sp0;
    s32 temp_r0;

    temp_r0 = calcRayBoxIntersection_00212c28(arg0 + 0x10, arg1, &sp0, 0);
    if (arg2 != 0) {
        func_0097b900(arg2, &data_00d69498, &data_00d69498, temp_r0, 0.0f, sp0);
    }
    return temp_r0;
}

void func_00a1daa0(u8 *self, u8 *arg1) {
    checkSphereCollision_00222468(arg1, (s32) (self + 0x10));
}

void func_00a1dab0(u8 *self, u8 *arg1) {
    func_00223e6c(arg1, self + 0x10);
}

void func_00a1dac0(u8 *self, s32 arg1) {
    func_00229b28(arg1, (s32) (self + 0x10));
}

void func_00a1dad0(u8 *self, u8 *arg1) {
    isInRange_0022aa04(arg1, self + 0x10);
}

void func_00a1dae0(u8 *self, u8 *arg1) {
    isNearTarget(arg1, (s32) (self + 0x10));
}

