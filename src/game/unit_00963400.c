#include "types.h"

void func_00963400(void **arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = *arg0;
    if (((*(u8 *)((u8 *)(temp_r0) + 4)) == 0) && !((*(s32 *)((u8 *)(temp_r0) + 0xFC)) & 1)) {
        (*(s32 *)((u8 *)(temp_r0) + 0xF8)) = arg1;
    }
}
