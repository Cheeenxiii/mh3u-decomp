#include "types.h"

s32 func_00a33b50(u8 *self, s32 arg1, s32 arg2);
extern u8 *data_00c1bff8;
extern s32 data_00c727b8;

s16 func_008564f4(u8 *arg0) {
    s32 *var_r0;

    var_r0 = (*(s32 **)((u8 *)((u8 *) func_00a33b50(data_00c1bff8, (s32) (*(u8 *)((u8 *)(arg0) + 2)), (s32) (*(u8 *)((u8 *)(arg0) + 3)))) + 0x60));
    if (var_r0 == NULL) {
        var_r0 = &data_00c727b8;
    }
    return (*(s16 *)((u8 *)(var_r0) + 2));
}
