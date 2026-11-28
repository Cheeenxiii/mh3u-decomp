#include "types.h"

u8 *func_00a33b50(s32, u8, u8);
extern s32 data_00c1bff8;

u8 *func_00855b90(s32 arg0) {
    u8 *temp_r0;
    u8 *var_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    var_r0 = func_00a33b50(data_00c1bff8, (*(u8 *)((u8 *)(temp_r0) + 3)), (*(u8 *)((u8 *)(temp_r0) + 0xA)));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x94));
    }
    return var_r0;
}
