#include "types.h"

u8 *func_00895594(s32, s32);
extern s32 data_00c40738;

u8 func_00906314(u8 *arg0) {
    u8 *var_r0;

    var_r0 = func_00895594(data_00c40738, (*(s32 *)((u8 *)(arg0) + 0xD5C)) + 0x3B0);
    if (var_r0 != NULL) {
        return *(u8 *)((u8 *)(var_r0) + 0x17);
    }
    return (u8) var_r0;
}

s32 func_0090633c(s32 arg0) {
    return (*(s32 *)((u8 *)((arg0 + 0x2000)) + 0x670));
}
