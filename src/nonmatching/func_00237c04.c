/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFn12(u8 *, s32);
void func_00237c04(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_r0_2;
    s32 var_r1;
    u32 temp_r0;
    u32 temp_r1;

    LDP(void, arg0, 0xAC) = arg1;
    LD(s32, arg0 + 0xAC, 4) = arg2;
    var_r1 = 0;
    temp_r0 = LD(u32, arg1, 8);
    if ((temp_r0 >> 0x10) != 0) {
        var_r1 = (temp_r0 >> 0x10) << 6;
    }
    if ((u16) temp_r0 != 0) {
        var_r1 = var_r1 + ((u16) temp_r0 * 0x10) + 8;
    }
    if (var_r1 != 0) {
        temp_r0_2 = VCALL(arg0, 0x12, VFn12)(arg0, var_r1);
        LD(s32, arg0, 0xB4) = temp_r0_2;
        temp_r1 = LD(u32, LDP(void, arg0, 0xAC), 8);
        if ((u16) temp_r1 != 0) {
            LD(s32, arg0, 0x94) = (s32) (temp_r0_2 + ((temp_r1 >> 0x10) << 6));
        }
    }
}
