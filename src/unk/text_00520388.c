#include "types.h"

u8 *func_00520388(u8 *arg0, s32 arg1) {
    s32 var_r2;
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x24));
    var_r2 = 0;
    if (var_r0 != NULL) {
loop_1:
        if (arg1 != var_r2) goto vg1; vg1b:;
    } else {
block_3:
        var_r0 = NULL;
    }
    return var_r0;
 vg1: { {
            var_r0 = (*(void **)((u8 *)(var_r0) + 0x20));
            var_r2 += 1;
            if (var_r0 == NULL) {
                goto block_3;
            }
            goto loop_1;
        } } goto vg1b; }

void func_005203b8(void)
{
}

void countNodes_005203bc(s32 arg0, s32 *arg1, u8 *arg2) {
    u8 *temp_r4;
    s32 temp_r6;

    temp_r6 = arg0;
    temp_r4 = *(void **)(arg2 + 0xC);
    while (temp_r4 != NULL) {
        if (!(*(s32 *)(temp_r4 + 0x18) & 0x20000000)) {
            *arg1 += 1;
        }
        countNodes_005203bc(temp_r6, arg1, temp_r4);
        temp_r4 = *(void **)(temp_r4 + 8);
    }
}
