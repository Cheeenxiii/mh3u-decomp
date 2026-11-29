#include "types.h"
#include "ptr.h"

void func_004743b8(void)
{
}

typedef s32 VFn2A(u8 *, u8 *);
void func_004743bc(u8 *arg0) {
    u8 *temp_r0;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r5;

    temp_r0 = LDP(void, arg0, 0xF8);
    if (temp_r0 != NULL) {
        var_r5 = LDP(void, temp_r0, 0xCC);
    } else {
        var_r5 = NULL;
    }
    VCALL(arg0, 0x2A, VFn2A)(arg0, var_r5);
    var_r0 = LDP(void, var_r5, 0xF4);
    if (var_r0 != NULL) {
        var_r0 = LDP(void, var_r0, 0x10);
    }
    LDP(void, arg0, 0x1F8) = var_r0;
    var_r0_2 = LDP(void, var_r5, 0xF4);
    if (var_r0_2 != NULL) {
        var_r0_2 = LDP(void, var_r0_2, 0x24);
    }
    LDP(void, arg0, 0x1FC) = var_r0_2;
    var_r0_3 = LDP(void, var_r5, 0xF4);
    if (var_r0_3 != NULL) {
        var_r0_3 = LDP(void, var_r0_3, 0x38);
    }
    LDP(void, arg0, 0x200) = var_r0_3;
}
