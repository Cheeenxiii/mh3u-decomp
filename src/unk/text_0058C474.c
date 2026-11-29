#include "types.h"

void func_0058c474(u8 *arg0, s32 arg1, u32 arg2) {
    s32 temp_r0;

    if ((u32) (*(u32 *)((u8 *)(arg0) + 0xA0)) > arg2) {
        temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x9C));
        if (temp_r0 != 0) {
            *(s32 *)(temp_r0 + (arg2 * 4)) = arg1;
        }
    }
}
