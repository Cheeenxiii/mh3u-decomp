#include "types.h"
#include "ptr.h"

s32 func_00521124(void **, s32);
extern s32 data_00c406c0;

typedef s32 VFn16(void **);
void func_005268a0(void **arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r0;

    temp_r0 = (u8 *) (data_00c406c0 + 0x4C00 + 0x118);
    LD(s8, temp_r0, 0xA8) = 0;
    LD(s8, temp_r0, 0x2C) = 0;
    VCALL(arg0, 0x16, VFn16)(arg0);
    VCALL(arg0, 0x18, VFn16)(arg0);
    func_00521124(arg0, 0x2F);
}
