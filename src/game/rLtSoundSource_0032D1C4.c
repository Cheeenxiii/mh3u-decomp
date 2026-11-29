#include "types.h"
#include "ptr.h"

typedef s32 VFn17(u8 *);
s32 rLtSoundSource_vf29(u8 *arg0, s32 *arg1, s32 *arg2) {
    s32 temp_r7;

    if (arg1 != NULL) {
        temp_r7 = LD(s32, arg0, 0x94);
        *arg1 = VCALL(arg0, 0x17, VFn17)(arg0) + temp_r7;
    }
    if (arg2 != NULL) {
        *arg2 = LD(s32, arg0, 0x7C);
    }
    return 1;
}

void func_0032d208(void)
{
}
