/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0089146c(s32 arg0, s32 arg1);
s32 func_00a39894(u8 *arg0);
extern s32 data_00beb6d0;

void uPlayer_setShowJointNo_0091d110(u8 *arg0, s8 arg1) {
    u8 *temp_r0;

    if (func_00a39894(arg0) != 0) {
        LD(s8, LDP(u8, arg0, 0xD5C), 0x77) = arg1;
        temp_r0 = LDP(u8, arg0, 0xD5C) + 0x400;
        LD(f32, temp_r0 + 0x278, 4) = 2.0f;
        LD(f32, temp_r0, 0x278) = 2.0f;
        if (arg1 != 0) {
            func_0089146c(data_00beb6d0, 0x12C);
        }
    }
}
