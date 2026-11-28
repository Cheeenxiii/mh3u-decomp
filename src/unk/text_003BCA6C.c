#include "types.h"

s32 func_003f5368();

void func_003bca6c(u8 *arg0) {
    u8 *temp_r0;
    s32 temp_r2;

    temp_r0 = *(u8 **)(arg0 + 0x2AC);
    if (temp_r0 != NULL) {
        temp_r2 = (*(s32 *)(temp_r0 + 4)) & 7;
        if ((temp_r2 != 2) && (temp_r2 != 1)) {
            *(u8 **)(arg0 + 0x2AC) = NULL;
        } else {
            func_003f5368(temp_r0);
        }
    }
}
