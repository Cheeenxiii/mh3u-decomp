#include "types.h"

s32 func_0010b828();
s32 sendSyncRequest_0010b838();
s32 func_0010b8a0();
extern s32 data_00ca8bf8;

void func_00109ea0(s32 arg0) {
    u8 var_r0;

    if (arg0 != 0) {
        if ((*(u8 *)((u8 *)(&data_00ca8bf8) + 5)) != 0) {
            func_0010b8a0();
            var_r0 = 0;
            goto block_5;
        }
    } else if (func_0010b828() != 0) {
        sendSyncRequest_0010b838();
        var_r0 = 1;
block_5:
        (*(u8 *)((u8 *)(&data_00ca8bf8) + 5)) = var_r0;
    }
}
