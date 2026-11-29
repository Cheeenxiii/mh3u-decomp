/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s64 clearMemory(s32 arg0, s32 arg1);
void func_00543744(s32 arg0, s32 arg1, u32 arg2, u32 arg3) {
    u32 var_r3;
    u8 *temp_r0;
    u8 *temp_r0_2;

    var_r3 = arg3;
    temp_r0 = (u8 *) (arg0 + (arg1 * 0x90));
    temp_r0_2 = temp_r0 + 0x48;
    if (var_r3 > arg2) {
        var_r3 = arg2;
    }
    LD(s16, temp_r0, 0x48) = (s16) arg2;
    LD(s16, temp_r0_2, 2) = (s16) (arg2 - var_r3);
    clearMemory((s32) (temp_r0_2 + 4), 0x40);
}
