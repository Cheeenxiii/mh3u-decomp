#include "types.h"

void func_00671590(u8 *self, s32 arg1, s32 arg2, s32 arg3);
s32 func_00a349ac(u8 *arg0, s32 arg1);
s32 func_00649500(u8 *arg0) {
    u8 *temp_r0;

    if ((func_00a349ac(arg0, 0x01000000) == 0) && (func_00a349ac(arg0, 0x400) == 0)) {
        temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
        if ((s32) (*(s16 *)((u8 *)(temp_r0) + 0x13C)) >= 0x96) {
            if ((*(u8 *)((u8 *)(temp_r0) + 0x14)) == 2) {
                func_00671590(arg0, 4, 0x14, 0);
            } else {
                func_00671590(arg0, 4, 9, 0);
            }
            return 1;
        }
    }
    return 0;
}
