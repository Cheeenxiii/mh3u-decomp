#include "types.h"

void func_003207c0(u8 *arg0) {
    void **temp_r0;
    u8 *temp_r5;
    u8 *var_r4;

    var_r4 = (*(void **)((u8 *)(arg0) + 0x44));
    if (var_r4 != NULL) {
        do {
            temp_r5 = (*(u8 *(**)(u8 *))((u8 *)((*(void **)((u8 *)(var_r4) + 0))) + 0x2C))(var_r4);
            temp_r0 = (*(void ***)((u8 *)(var_r4) + 0xD0));
            if (temp_r0 != NULL) {
                (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0xC4))(temp_r0, var_r4);
            }
            var_r4 = temp_r5;
        } while (var_r4 != NULL);
    }
}
