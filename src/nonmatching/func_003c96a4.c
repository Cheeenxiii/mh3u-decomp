/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003cc0b4(s32, s32, s32, s32);
extern s32 data_00ca8970;

void func_003c96a4(u8 *arg0, s32 arg1, s32 arg2, s32 arg4) {
    if (((*(u8 *)((u8 *)(arg0) + 0x20)) != 0) && (arg1 != 0)) {
        func_003cc0b4(data_00ca8970, arg2, arg4, arg1);
    }
}
