#include "types.h"

s32 rLtSoundSource_vf29(u8 *arg0, s32 *arg1, s32 *arg2) {
    s32 temp_r7;

    if (arg1 != NULL) {
        temp_r7 = (*(s32 *)((u8 *)(arg0) + 0x94));
        *arg1 = (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x5C))(arg0) + temp_r7;
    }
    if (arg2 != NULL) {
        *arg2 = (*(s32 *)((u8 *)(arg0) + 0x7C));
    }
    return 1;
}

void func_0032d208(void)
{
}
