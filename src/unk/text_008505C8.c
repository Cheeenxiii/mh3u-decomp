#include "types.h"

s32 func_0083cbc0(s32 arg0, s32 arg1);
void func_008505c8(s32 arg0, s32 arg1, s32 arg2, u32 arg3) {
    s16 var_r0;
    u8 temp_r0;
    u8 *temp_r1;

    if (arg3 == 0) {
        return;
    }
    temp_r0 = (*(u8 *)((u8 *)((u8 *) func_0083cbc0(arg0, arg2)) + 9));
    if (temp_r0 != 0) {
        temp_r1 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
        var_r0 = (s16) (s32) ((f32) temp_r0 * 0.01f * (f32) arg3);
        if ((s32) var_r0 <= 0) {
            var_r0 = 1;
        }
        (*(u16 *)((u8 *)(temp_r1) + 0x87E)) = (u16) (var_r0 + (*(u16 *)((u8 *)(temp_r1) + 0x87E)));
    }
}
