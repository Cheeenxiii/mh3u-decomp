/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkTargetFlag */
#include "types.h"

s8 func_00839598(s32 arg0);

s32 uEm008_checkBitFlag(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *base;

    base = (u8 *)arg0;
    temp_r5 = base + 0x1800;
    if (arg2 != 0) {
        temp_r6 = base + 0x1E00;
        if (!((*(u8 *)(temp_r6 + 0x7F)) & 0x80) || (func_00839598(arg0) != 0)) {
            if ((*(u8 *)((*(u8 **)(temp_r5 + 0x248)) + 0xDE)) & arg1) {
                return 0;
            }
            return 1;
        }
        if ((*(u8 *)(temp_r6 + 0x7F)) & arg1) {
            return 0;
        }
        return 1;
    }
    if ((*(u8 *)((*(u8 **)(temp_r5 + 0x248)) + 0xDE)) & arg1) {
        return 0;
    }
    return 1;
}
