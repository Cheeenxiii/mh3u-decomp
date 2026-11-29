#include "types.h"

s32 compareMemory(s32 arg0, s32 arg1, s32 arg2);
u8 *findEntry_00a2b72c(void **arg0, s32 arg1, s32 arg2) {
    u32 temp_r5;
    u8 *var_r4;
    u8 *var_r6;

    var_r6 = NULL;
    var_r4 = (*(u8 *(**)(void **))((u8 *)(*arg0) + 8))(arg0);
    if ((arg1 != 0) && (var_r4 != NULL)) {
        temp_r5 = (u32) ((*(s32 (**)(void **))((u8 *)(*arg0) + 0xC))(arg0) + var_r4);
        if ((u32) ((*(u8 *)((u8 *)(var_r4) + 1)) + (var_r4 + 2)) <= temp_r5) {
            do {
                if (((*(u8 *)((u8 *)(var_r4) + 0)) == 0xDD) && (compareMemory((s32) (var_r4 + 2), arg1, 3) == 0) && ((*(u8 *)((u8 *)(var_r4) + 5)) == arg2)) {
                    var_r6 = var_r4;
                }
                var_r4 = (*(u8 *)((u8 *)(var_r4) + 1)) + (var_r4 + 2);
            } while ((u32) ((*(u8 *)((u8 *)(var_r4) + 1)) + (var_r4 + 2)) <= temp_r5);
        }
    }
    return var_r6;
}
