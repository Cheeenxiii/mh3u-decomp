/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00a0f9a0(s32);
s32 isFlag(s32, u16);
void setFlagBit_00998e54(u8 *, s32);
extern s32 data_00c3b968;
extern s32 data_00c43360;

s32 acquireLock(s32 unused, u8 *arg1, u8 *arg2, u8 *arg3) {
    s32 var_r0;

    if (((*(u16 *)((u8 *)(arg3) + 2)) != 0) && (func_00a0f9a0(data_00c3b968) == 0)) {
        if (isFlag(data_00c43360, (*(u16 *)((u8 *)(arg3) + 2))) != 0) {
            var_r0 = -1;
            return var_r0;
        }
        if ((*(u8 *)((u8 *)(arg1) + 0x12)) != 1) {
            goto block_5;
        }
        setFlagBit_00998e54((u8 *)data_00c43360, (*(u16 *)((u8 *)(arg3) + 2)));
        return -1;
    }
block_5:
    (*(u8 *)((u8 *)(arg2) + 0)) = 1;
    (*(void **)((u8 *)(arg2) + 4)) = arg3;
    (*(u8 *)((u8 *)(arg1) + 0x12)) = 1U;
    var_r0 = 0;
    return var_r0;
}
