#include "types.h"

s32 calcInverseMatrix_002101c0(s32 arg0, u8 *arg1, s32 arg2, s32 arg3);
s32 calcWorldMatrix_00218120(s32 arg0, u8 *arg1, s32 arg2, s32 arg3);
s32 calcInverseMatrix_00215630(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 calcInverseMatrix_00215ef4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 calcMatrixInverse_002227bc(u8 *arg0, u8 *arg1);
s32 calcInverseMatrix_00224774(u8 *arg0, u8 *arg1);
// From albw-decomp-ai (MIT, (c) its authors): src/work8/nm1/fh_0048F3D8.cpp
void calcInverseMatrix_00226b0c(void*);
void func_00a3ef68(char* p){ calcInverseMatrix_00226b0c(p + 16); }
void func_00229efc(void*);
void func_00a3ef70(char* p){ func_00229efc(p + 16); }
void calcInverseMatrix_002278fc(void*);
void func_00a3ef78(char* p){ calcInverseMatrix_002278fc(p + 16); }
// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_00a3ef80(void *self) { return 0; }
void func_0022921c(void*);
void func_00a3ef88(char* p){ func_0022921c(p + 16); }
int func_00a3ef90(void *self) { return 0; }
int func_00a3ef98(void *self) { return 0; }
s32 func_0021fd58(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 checkLineOfSight(s32 arg0, u8 *arg1, s32 arg2, s32 arg3);

void func_00a3ef00(u8 *self, s32 arg1, s32 arg2) {
    calcInverseMatrix_002101c0(arg1, self + 0x10, 0, arg2);
}

void func_00a3ef18(u8 *self, s32 arg1, s32 arg2) {
    calcWorldMatrix_00218120(arg1, self + 0x10, 0, arg2);
}

void func_00a3ef30(u8 *self, s32 arg1, s32 arg2) {
    calcInverseMatrix_00215630(self + 0x10, arg1, arg2, 0);
}

void func_00a3ef3c(u8 *self, s32 arg1, s32 arg2) {
    calcInverseMatrix_00215ef4(self + 0x10, arg1, arg2, 0);
}

void func_00a3ef48(u8 *self, u8 *arg1) {
    calcMatrixInverse_002227bc(arg1, self + 0x10);
}

void func_00a3ef58(u8 *self, u8 *arg1) {
    calcInverseMatrix_00224774(arg1, self + 0x10);
}


void func_00a3efa0(u8 *self, s32 arg1, s32 arg2) {
    func_0021fd58(self + 0x10, arg1, arg2, 0);
}

void func_00a3efac(u8 *self, s32 arg1, s32 arg2) {
    checkLineOfSight(arg1, self + 0x10, 0, arg2);
}

void func_00a3efc4(u8 *arg0, u8 *arg1) {
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x40));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x44));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x48));
    (*(f32 *)((u8 *)(arg0) + 0xC)) = 0.0f;
}
