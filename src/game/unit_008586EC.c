#include "types.h"

s32 func_008586ec(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    if (((*(u8 *)((u8 *)(temp_r0) + 0xDF)) == arg1) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == arg2)) {
        return 1;
    }
    return 0;
}
