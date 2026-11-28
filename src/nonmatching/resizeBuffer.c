/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0057a154(u8 *arg0);

void resizeBuffer(u8 *arg0, u32 arg1) {
    u32 var_r0;
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 0x200U) {
        var_r1 = 0x200;
    }
    var_r0 = 1;
    if (var_r1 > 1U) {
        do {
            var_r0 *= 2;
        } while (var_r1 > var_r0);
    }
    if ((*(u32 *)((u8 *)(arg0) + 0x6C)) != var_r0) {
        (*(u32 *)((u8 *)(arg0) + 0x6C)) = var_r0;
        if ((*(s32 *)((u8 *)(arg0) + 0x30)) != 0) {
            func_0057a154(arg0);
            (*(s32 *)((u8 *)(arg0) + 0x30)) = 0;
        }
        (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x50))(arg0);
        (*(s8 *)((u8 *)(arg0) + 0x7C)) = 1;
    }
}
