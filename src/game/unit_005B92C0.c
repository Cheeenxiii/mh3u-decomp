#include "types.h"

extern s32 data_00b04e9c;
extern void **data_00ca8980;
extern s32 data_00cb9d30;

s32 func_005b92c0(u8 *arg0) {
    s32 var_r0;

    if (((*(s32 *)((u8 *)(arg0) + 0x60)) != 0) || (var_r0 = (*(s32 (**)(void **, s32 *, s32 *, s32))((u8 *)(*data_00ca8980) + 0x30))(data_00ca8980, &data_00cb9d30, &data_00b04e9c, 1), (*(s32 *)((u8 *)(arg0) + 0x60)) = var_r0, (var_r0 != 0))) {
        var_r0 = 1;
    }
    return var_r0;
}
