#include "types.h"

s32 getParam_0032080c(s32, s32, s32);
s32 updateLoadingTimer(s32);
s32 func_0086b91c(s32);
extern s32 data_00b916c0;
extern s32 data_00beb6d0;
void release_00868748();

s32 func_001930c8(u8 *arg0) {
    s32 var_r0;

    data_00b916c0 |= 1;
    var_r0 = (*(s32 *)((u8 *)(arg0) + 0x18));
    if (var_r0 != 0) {
        getParam_0032080c(data_00beb6d0 + 0x50, 6, 0);
        func_0086b91c((*(s32 *)((u8 *)(arg0) + 0x18)) + 0x30);
        updateLoadingTimer((*(s32 *)((u8 *)(arg0) + 0x18)) + 0x30);
        var_r0 = 1;
    }
    return var_r0;
}

s32 func_0019312c(u8 *arg0) {
    s32 var_r0;

    data_00b916c0 &= ~1;
    var_r0 = (*(s32 *)((u8 *)(arg0) + 0x18));
    if (var_r0 != 0) {
        release_00868748(var_r0 + 0x30);
        var_r0 = 1;
    }
    return var_r0;
}
