/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_001618ac(s32, s32, s32);
s32 func_001624cc(s32, s32);
extern s32 data_00ca8920;
extern s32 data_00cb9328;

void func_002363a0(s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;

    if (arg1 != 0) {
        (*(s32 *)((u8 *)(&data_00cb9328) + 0x10)) = 0x5A;
        if (func_001624cc(data_00ca8920, 0) != 3) {
            func_001618ac(data_00ca8920, arg2, 1);
        }
        var_r0 = arg2 + 0x21;
    } else {
        (*(s32 *)((u8 *)(&data_00cb9328) + 0x10)) = 0x59;
        func_001618ac(data_00ca8920, arg2, 0);
        var_r0 = 0;
    }
    (*(s32 *)((u8 *)(&data_00cb9328) + 0x48)) = arg3;
    (*(s32 *)((u8 *)((&data_00cb9328 + 0x48)) + 4)) = var_r0;
}
