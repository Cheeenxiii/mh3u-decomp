/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0051b5ec(s32, s32, s32, s32);

void func_00526e74(u8 *arg0, s32 arg1, s32 arg2, u32 arg3, s32 arg4) {
    s32 temp_r0;

    if (*(u32 *)(arg0 + 0x3D8) > arg3) {
        temp_r0 = *(s32 *)(*(s32 *)(arg0 + 0x3E4) + arg3 * 4);
        if (temp_r0 != 0) {
            func_0051b5ec(temp_r0, arg1, arg2, arg4);
        }
    }
}
