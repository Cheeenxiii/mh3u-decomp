/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setRequestList */
#include "types.h"

s32 addRequest_00336020(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0084463c(s32);

void func_006a8614(s32 arg0) {
    s32 var_r3;
    s32 var_r0;
    s32 var_r1;

    if ((*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 3)) == 4) {
        addRequest_00336020(func_0084463c(arg0), 0x51, arg0, 5, 1, 0, 6, 0);
        addRequest_00336020(func_0084463c(arg0), 0x51, arg0, 7, 1, 0, 6, 0);
        addRequest_00336020(func_0084463c(arg0), 0x51, arg0, 0xD, 1, 0, 6, 0);
        addRequest_00336020(func_0084463c(arg0), 0x51, arg0, 9, 1, 0, 6, 0);
        addRequest_00336020(func_0084463c(arg0), 0x51, arg0, 0xB, 1, 0, 6, 0);
        var_r0 = func_0084463c(arg0);
        var_r3 = 0x11;
        var_r1 = 0;
    } else {
        addRequest_00336020(func_0084463c(arg0), 0x51, arg0, 3, 1, 0, 6, 0);
        addRequest_00336020(func_0084463c(arg0), 0x51, arg0, 0x64, 1, 0, 6, 5);
        addRequest_00336020(func_0084463c(arg0), 0x51, arg0, 1, 1, 0, 6, 0xA);
        addRequest_00336020(func_0084463c(arg0), 0x51, arg0, 6, 1, 0, 6, 0xA);
        addRequest_00336020(func_0084463c(arg0), 0x51, arg0, 0xA, 1, 0, 6, 0xA);
        addRequest_00336020(func_0084463c(arg0), 0x51, arg0, 7, 1, 0, 6, 0xF);
        addRequest_00336020(func_0084463c(arg0), 0x51, arg0, 0xB, 1, 0, 6, 0xF);
        addRequest_00336020(func_0084463c(arg0), 0x51, arg0, 0x8D, 1, 0, 6, 0xF);
        var_r0 = func_0084463c(arg0);
        var_r1 = 0x14;
        var_r3 = 0x8F;
    }
    addRequest_00336020(var_r0, 0x51, arg0, var_r3, 1, 0, 6, var_r1);
}
