#include "types.h"

s32 transformPosition(s32, u8 *, s32);

void func_003feacc(u8 *arg0) {
    s32 temp_r3;
    u32 temp_r2;
    u8 *temp_r1;
    u8 *var_r1;

    temp_r3 = (*(s32 *)((u8 *)(arg0) + 0x1AC));
    if (temp_r3 != 0) {
        temp_r1 = (*(void **)((u8 *)(arg0) + 0x30));
        temp_r2 = (*(u32 *)((u8 *)(temp_r1) + 0x3C));
        if ((temp_r2 >> 0x10) != 0) {
            var_r1 = temp_r1 + (temp_r2 >> 0x10);
        } else {
            var_r1 = NULL;
        }
        transformPosition(temp_r3, var_r1, (*(s32 *)((u8 *)(arg0) + 0x14)));
    }
}
