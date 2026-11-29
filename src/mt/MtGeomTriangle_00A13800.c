#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_00a13800(void *self) { return 0; }
s32 calcTriangleNormal_00211164(s32 arg0, u8 *arg1, s32 arg2, s32 arg3);
int func_00a13814(void *self) { return 0; }
s32 calcMovePosition(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 intersectsSphere_0021239c(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
int func_00a13834(void *self) { return 0; }
void calcRotationMatrixFromDirection(u8 *arg0, s32 arg1);
// From albw-decomp-ai (MIT, (c) its authors): src/work8/nm1/fh_0048F3D8.cpp
void isIntersectOBB(void*);
void func_00a1384c(char* p){ isIntersectOBB(p + 16); }
void func_00225854(void*);
void func_00a13854(char* p){ func_00225854(p + 16); }
int func_00a1385c(void *self) { return 0; }
void isParallel(void*);
void func_00a13864(char* p){ isParallel(p + 16); }
void isInRange(void*);
void func_00a1386c(char* p){ isInRange(p + 16); }
int func_00a13874(void *self) { return 0; }
s32 isIntersectTriangle_00225cdc(u8 *arg0, s32 arg1, s32 arg2, f32 farg0);


void func_00a13808(u8 *self, u8 *arg1, s32 arg2) {
    calcTriangleNormal_00211164((s32) (self + 0x10), arg1, arg2, 0);
}


void func_00a1381c(u8 *self, s32 arg1, s32 arg2) {
    calcMovePosition((s32) (self + 0x10), arg1, arg2, 0);
}

void func_00a13828(u8 *self, s32 arg1, s32 arg2) {
    intersectsSphere_0021239c((s32) (self + 0x10), arg1, arg2, 0);
}


void func_00a1383c(u8 *self, u8 *arg1) {
    calcRotationMatrixFromDirection(arg1, (s32) (self + 0x10));
}


void func_00a1387c(u8 *self, s32 arg1) {
    isIntersectTriangle_00225cdc(self + 0x10, arg1, 1, 0.001f);
}
