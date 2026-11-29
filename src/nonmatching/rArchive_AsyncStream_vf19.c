/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00ca88d8;

u32 rArchive_AsyncStream_vf19(u8 *arg0, u32 arg1, s32 arg2) {
    s32 var_r6;
    u32 temp_r1;
    u32 var_r0;
    u32 var_r7;
    void **temp_r3;

    if (((*(u8 *)((u8 *)((*(void **)((u8 *)(&data_00ca88d8) + 8))) + 0x88)) == 0) && ((*(u8 *)((u8 *)(arg0) + 0xC)) == 0)) {
        var_r6 = 0;
        var_r7 = (*(u32 (**)())((u8 *)(*(*(void ***)((u8 *)(arg0) + 4))) + 0x28))();
    } else {
        var_r7 = (*(u32 *)((u8 *)(arg0) + 8));
        var_r6 = 1;
    }
    var_r0 = (*(u32 (**)())((u8 *)(*(*(void ***)((u8 *)(arg0) + 4))) + 0x48))();
    temp_r1 = var_r0;
    switch (arg2) {
    default:
        var_r0 = 0;
        return var_r0;
    case 2:
        if (temp_r1 > arg1) {
            var_r0 -= arg1;
        } else {
block_11:
            var_r0 = 0;
        }
block_12:
        if (var_r6 != 0) {
            (*(u32 *)((u8 *)(arg0) + 8)) = var_r0;
            (*(u8 *)((u8 *)(arg0) + 0xC)) = 1U;
            /* Duplicate return node #14. Try simplifying control flow for better match */
            return var_r0;
        }
        temp_r3 = (*(void ***)((u8 *)(arg0) + 4));
        return (*(u32 (**)(void **, u32, s32))((u8 *)(*temp_r3) + 0x4C))(temp_r3, var_r0, 0);
    case 0:
        if ((s32) arg1 >= 0) {
            if (temp_r1 >= arg1) {
                var_r0 = arg1;
            }
        } else {
            goto block_11;
        }
        goto block_12;
    case 1:
        var_r0 = var_r7 + arg1;
        if (var_r0 > temp_r1) {
            var_r0 = temp_r1;
        }
        goto block_12;
    }
}
