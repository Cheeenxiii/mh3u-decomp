/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0097dff4(s32);

s32 init_00178c58(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg6) {
    u8 *temp_r4;

    if (arg1 == 0) {
        return 0;
    }
    temp_r4 = arg0 + 4;
    (*(s32 *)((u8 *)(arg0) + 4)) = arg1;
    (*(s32 *)((u8 *)(temp_r4) + 4)) = arg2;
    (*(s32 *)((u8 *)(temp_r4) + 8)) = arg3;
    (*(s8 *)((u8 *)(arg0) + 0x10)) = (s8) arg6;
    func_0097dff4(arg1);
    return 1;
}
