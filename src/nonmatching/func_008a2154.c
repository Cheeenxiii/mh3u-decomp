/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void updateRotation();
typedef s32 VFn1B(s32, s32);
void func_008a2154(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    u8 *temp_lr;

    updateRotation(arg0, arg4, arg5, arg6, arg7, arg8);
    temp_lr = (u8 *) (arg0 + 0x1C4);
    LD(s32, arg0, 0x1D0) = 0;
    LD(s32, arg0, 0x1C4) = -1;
    LD(s32, temp_lr, 4) = arg2;
    LD(s32, temp_lr, 8) = arg3;
    LD(s8, arg0, 0x1BB) = 0;
    VCALL(arg0, 0x1B, VFn1B)(arg0, arg1);
    LD(s32, arg0, 0x114) = (s32) ((LD(s32, arg0, 0x114) & ~0x0F000000) | 0x06000000);
}
