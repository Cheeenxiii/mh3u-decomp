#include "types.h"

u8 *createNode_004245b0(s32, s32);

u8 *func_00422c28(s32 arg0, void **arg1, s32 arg2, s32 arg3) {
    u8 *temp_r0;

    if (*arg1 != NULL) {
        temp_r0 = createNode_004245b0(arg0, arg2);
        (*(void **)((u8 *)(*arg1) + 0xC)) = temp_r0;
        *arg1 = temp_r0;
        if (temp_r0 != NULL) {
            (*(s8 *)((u8 *)(temp_r0) + 1)) = (s8) (arg3 | ((u32) ((*(s32 *)((u8 *)(temp_r0) + 0)) << 0x10) >> 0x18));
        }
    }
    return *arg1;
}
