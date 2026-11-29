/* Not matching yet: equivalent code, a few instructions differ. */
/* name: handleUnitAction */
#include "game/uEm018.h"
#include "types.h"

s32 func_00774a1c(s32, s32, s32, s32);
s32 func_0083580c(s32);
s32 func_00835e14(s32);
s32 getItemId(s32, s32, u8 *, s32, s32);

void func_00838b10(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r4;
    u8 temp_r0;

    temp_r4 = (u8 *)arg0 + 0x1800;
    temp_r0 = *(u8 *)(*(u32 *)(temp_r4 + 0x248) + 3);

    if (temp_r0 == 0x19) {
        func_00774a1c(arg0, arg1, arg2, arg3);
        return;
    }
    if (temp_r0 < 0x1A) {
        if (temp_r0 == 0x14) {
            getItemId(arg0, func_00835e14(arg0), (u8 *)(*(u32 *)(temp_r4 + 0x248) + 0x924), 8, 0);
            return;
        }
        if (temp_r0 == 0x18) {
            getItemId(arg0, func_00835e14(arg0), (u8 *)(*(u32 *)(temp_r4 + 0x248) + 0x924), 4, 0);
            return;
        }
    } else {
        if (temp_r0 == 0x46) {
            getItemId(arg0, func_00835e14(arg0), (u8 *)(*(u32 *)(temp_r4 + 0x248) + 0x924), 8, 0);
            return;
        }
        if (temp_r0 == 0x55) {
            func_00774a1c(arg0, arg1, arg2, arg3);
            return;
        }
    }
    if (func_0083580c(arg0) != 0) {
        getItemId(arg0, func_00835e14(arg0), (u8 *)(*(u32 *)(temp_r4 + 0x248) + 0x924), 0, 0);
    } else {
        getItemId(arg0, func_00835e14(arg0), (u8 *)(*(u32 *)(temp_r4 + 0x248) + 0x924), 1, 0);
    }
}
