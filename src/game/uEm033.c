#include "types.h"
#include "ptr.h"

void func_0083bb88(s32 arg0, s32 arg1, s32 arg2);
void func_0083f5a8(s32 arg0);
void func_0084c824(s32 arg0, s32 arg1);
void uEm033_vf48(u8 *self, s32 arg1) {
    void **pf1;
    u8 *temp_r4;
    u8 *temp_r0;

    temp_r4 = self + 0x1800;
    pf1 = (void **)((u8 *)(temp_r4) + 0x248);
    temp_r0 = (*pf1);
    if (LD(u8, temp_r0, 0xA) == 1) {
        LD(f32, temp_r0, 0x90) = 1.25f;
        LD(s32, *pf1, 0x8C) = 0x5000;
        func_0084c824((s32) self, 0x64);
    }
    switch (arg1) {
    case 0:
    case 1:
        return;
    case 2:
        LD(f32, *pf1, 0x90) = 1.1f;
        func_0083bb88((s32) self, 0xB, 0x3A);
        func_0083f5a8((s32) self);
        return;
    }
}
