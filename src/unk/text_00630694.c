#include "types.h"

extern void **data_00c406a0;

s32 func_00630694(s32 arg0, s32 arg1) {
    return (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x2D, arg1);
}

u16 func_006306b4(s32 arg0, u8 *arg1) {
    u8 *var_r1;

    var_r1 = arg1;
    if (var_r1 == NULL) {
        var_r1 = (*(void **)((u8 *)((*(void **)((u8 *)((arg0 + 0xAC00)) + 0x398))) + 0x3C));
        if (var_r1 == NULL) {
            return 0U;
        }
    }
    return (*(u16 *)((u8 *)(var_r1) + 0x1E));
}
