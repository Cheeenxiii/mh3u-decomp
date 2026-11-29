/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 copyString_00105684(u8 *, u8 *, s32);
s32 func_00323098(s32, u8 *, s32);
s32 strlen_00105564(u8 *);

/* setText */
void setText_00308a38(u8 *arg0, s32 arg1, u8 *arg2) {
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r1;
    u8 *temp_r4;

    if (arg1 == 0) {
        if ((arg2 != NULL) && (*arg2 != 0)) {
            copyString_00105684(arg0 + 0x400 + 0x18, arg2, 0xFF);
            temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x40C));
            if (temp_r0 == 3) {
                var_r0 = 4;
                (*(s32 *)((u8 *)(arg0) + 0x408)) = var_r0;
                return;
            }
            var_r1 = 1;
            if (temp_r0 != 1) {
                (*(s32 *)((u8 *)(arg0) + 0x408)) = var_r1;
                return;
            }
            temp_r4 = arg0 + 0x400;
            (*(s32 *)((u8 *)(temp_r4) + 8)) = var_r1;
            (*(s32 *)((u8 *)((temp_r4 + 8)) + 4)) = 0;
            return;
        }
        var_r0 = 3;
        (*(s8 *)((u8 *)(arg0) + 0x418)) = 0;
        (*(s32 *)((u8 *)(arg0) + 0x408)) = var_r0;
        return;
    }
    if ((arg2 != NULL) && (*arg2 != 0)) {
        copyString_00105684(arg0 + 0x400 + 0x118, arg2, 0xFF);
        temp_r6 = (*(s32 *)((u8 *)(arg0) + 0x3C8));
        func_00323098(temp_r6, arg2, strlen_00105564(arg2));
        temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x40C));
        if (temp_r0 == 7) {
            var_r0 = 8;
            (*(s32 *)((u8 *)(arg0) + 0x408)) = var_r0;
            return;
        }
        var_r1 = 5;
        if (temp_r0 == 5) {
            temp_r4 = arg0 + 0x400;
            (*(s32 *)((u8 *)(temp_r4) + 8)) = var_r1;
            (*(s32 *)((u8 *)((temp_r4 + 8)) + 4)) = 0;
            return;
        }
        (*(s32 *)((u8 *)(arg0) + 0x408)) = var_r1;
        return;
    }
    var_r0 = 7;
    (*(s8 *)((u8 *)(arg0) + 0x518)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x408)) = var_r0;
    return;
}
