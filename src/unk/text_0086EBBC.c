#include "types.h"

extern u8 *data_00c3b978;

s32 func_0086ebbc(u8 *arg0) {
    s32 var_r0;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x30));
    if (((*(u8 *)((u8 *)(temp_r0) + 9)) == 1) && ((*(u8 *)((u8 *)(temp_r0) + 0x3D1)) != 0)) {
        if ((*(u8 *)((u8 *)(data_00c3b978) + 0x18E)) != 0) {
            var_r0 = 0;
        } else {
            (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x4C))(arg0);
            (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 0x3D1)) = 0;
            var_r0 = 1;
        }
        return var_r0;
    }
    return 1;
}
