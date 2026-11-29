#include "types.h"

extern void **data_00c406a0;

u8 func_009545c0(u8 *arg0) {
    u8 var_r0;

    var_r0 = (*(u8 *)((u8 *)(arg0) + 0x18));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

void func_009545d0(void *self, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 >= 0xCU) {
        var_r1 = 0;
    }
    (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 6, var_r1 + 0x80);
}
