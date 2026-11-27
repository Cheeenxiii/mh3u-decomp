#include "types.h"

u8 *func_008959c0(u8 *, s32);
extern u8 *data_00c40738;

u8 *func_009076c4(u8 *arg0) {
    s32 temp_r5;
    s32 var_r4;
    u8 *var_r0;

    var_r4 = 0;
    temp_r5 = (*(s32 *)((u8 *)(data_00c40738) + 0x18));
    if (temp_r5 > 0) {
loop_1:
        var_r0 = func_008959c0(data_00c40738, var_r4);
        if ((var_r0 == NULL) || ((*(u8 *)((u8 *)((*(void **)((u8 *)(var_r0) + 0xD5C))) + 0x3C)) == (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x3C)))) {
            var_r4 += 1;
            if (var_r4 >= temp_r5) {
                goto block_4;
            }
            goto loop_1;
        }
    } else {
block_4:
        var_r0 = NULL;
    }
    return var_r0;
}
