/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004ee51c(s32, s32);
s32 init_004efcf8(u8 *);
s32 func_00a443b0(u8 *, s32 *, s32 *);
extern u8 data_00caa138;
extern s32 func_004efedc;
extern s32 svcExitProcess;

void func_00a77800(s32 *arg0, s32 arg1) {
    s8 var_r1;
    u8 *temp_r0;

    *arg0 = arg1;
    temp_r0 = (u8 *)(func_004ee51c(init_004efcf8((u8 *)(arg0 + 1)) + 0x10, 0x40000000) - 0x14);
    (*(s32 *)((u8 *)(temp_r0) + 0x28)) = 0x40000000;
    if ((data_00caa138 == 0) && ((*(s32 *)((u8 *)(temp_r0) + 0x28)) != 0x40000000)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    (*(s8 *)((u8 *)(temp_r0) + 0x2C)) = var_r1;
    func_00a443b0(temp_r0, &func_004efedc, &svcExitProcess);
}
