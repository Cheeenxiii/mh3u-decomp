#include "types.h"
#include "ptr.h"

void func_00236fa0(u8 *arg0, s32 arg1, s32 arg2) {
    LD(s32, arg0, 0xA0) = arg1;
    LD(s32, arg0 + 0xA0, 8) = arg2;
}

typedef s32 VFn1D(void **, s32, s32);
void func_00236fac(u8 *arg0, s32 arg1) {
    void **temp_r0;

    temp_r0 = LDP(void *, arg0, 0x88);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x1D, VFn1D)(temp_r0, LD(s32, arg0, 0x98), arg1);
    }
}
