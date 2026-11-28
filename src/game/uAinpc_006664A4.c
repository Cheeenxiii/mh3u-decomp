#include "types.h"

s32 func_00590c80(s32, s32);
extern s32 data_00c3b978;

s32 func_006664a4(u8 *arg0) {
    s32 temp_r0;
    u32 temp_r1;

    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x3AA)) == 0) {
        temp_r0 = func_00590c80(data_00c3b978, 1);
        temp_r1 = (u32)temp_r0 % 100;
        if ((s32)temp_r1 >= 0x19) {
            return 0;
        }
    }
    return 1;
}
