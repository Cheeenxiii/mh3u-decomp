#include "types.h"

void func_00501a7c(u8 *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 0) {
        var_r1 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x20)) = var_r1;
    (*(u16 *)((u8 *)(arg0) + 0x6C)) = (u16) ((*(u16 *)((u8 *)(arg0) + 0x6C)) | 2);
}
