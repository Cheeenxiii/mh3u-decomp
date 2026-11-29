#include "types.h"

s32 func_00218848(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
f64 checkSphereCollision_0021d210(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_00a10bbc(void *self) { return 0; }
// From albw-decomp-ai (MIT, (c) its authors): src/work8/nm1/fh_0048F3D8.cpp
void isPointInCapsule_0022bf14(void*);
void func_00a10bc4(char* p){ isPointInCapsule_0022bf14(p + 16); }
void isPointInSphere(void*);
void func_00a10bcc(char* p){ isPointInSphere(p + 16); }
void isIntersectSphere(void*);
void func_00a10bd4(char* p){ isIntersectSphere(p + 16); }
int func_00a10bdc(void *self) { return 0; }
void func_002210c4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 calcDistanceBetween(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);

void func_00a10b98(u8 *self, s32 arg1, s32 arg2) {
    func_00218848(arg1, (s32) (self + 0x10), 0, arg2);
}

void func_00a10bb0(u8 *self, s32 arg1, s32 arg2) {
    checkSphereCollision_0021d210(self + 0x10, arg1, arg2, 0);
}


void func_00a10be4(u8 *self, s32 arg1, s32 arg2) {
    func_002210c4(self + 0x10, arg1, arg2, 0);
}

void func_00a10bf0(u8 *self, s32 arg1, s32 arg2) {
    calcDistanceBetween(self + 0x10, arg1, arg2, 0);
}
