/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 data_02102c80[];
extern s32 func_0082adb0(s32);

void func_007f36d8(s32 arg0, u8 arg1, f32 arg2)
{
    u32 *ptr;

    ptr = (u32 *)(arg0 + 0x1a48);
    if (*(u8 *)(*ptr + 3) == 0x3d) {
        data_02102c80[arg0] = arg1;
        if (data_02102c80[arg0] != 0) {
            if (func_0082adb0(arg0) != 0) {
                arg2 = *(f32 *)(arg0 + 0x1c00 + 0x394) * arg2;
            }
            *(f32 *)(arg0 + 0x1c00 + 0x378) = arg2;
        }
    }
}
