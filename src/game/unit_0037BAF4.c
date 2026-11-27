#include "types.h"

s32 func_0037cc3c(u8 *, s32);

void func_0037baf4(u8 *arg0) {
    s32 temp_r2;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x480));
    if (temp_r0 != NULL) {
        temp_r2 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r2 != 2) && (temp_r2 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x480)) = NULL;
            return;
        }
        func_0037cc3c(temp_r0, 0);
    }
}
