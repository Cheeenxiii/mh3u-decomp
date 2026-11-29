#include "types.h"

s32 func_0099714c();
void sSaveData_initSaveData_00994d90(u8 *arg0);
s32 func_00996f34(u8 *arg0, s32 arg1, s32 arg2, s8 arg3, s32 arg4, s32 arg5) {
    sSaveData_initSaveData_00994d90(arg0);
    (*(s8 *)((u8 *)(arg0) + 0x150)) = arg3;
    (*(s8 *)((u8 *)(arg0) + 0x162)) = (s8) arg4;
    (*(s8 *)((u8 *)(arg0) + 0x163)) = (s8) arg5;
    return func_0099714c((s32) arg0, 0, arg1, arg2, /* extra? */ 0);
}
