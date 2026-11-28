#include "types.h"

s32 func_00328d70(u8 *arg0, u8 *arg1, s32 arg2) {
    u16 var_r0;
    u8 temp_r3;

    temp_r3 = (*(u8 *)((u8 *)(arg0) + 0x80));
    if (temp_r3 != 0) {
        if (temp_r3 != 1) {
            var_r0 = 0;
        } else {
            var_r0 = *((u16 *)((*(s32 *)((u8 *)(arg0) + 0x8C))) + (((*(s32 *)((u8 *)(arg1) + 4)) + arg2) * 1));
        }
        return (s32) var_r0;
    }
    return *((s32 *)((*(s32 *)((u8 *)(arg0) + 0x8C))) + (((*(s32 *)((u8 *)(arg1) + 4)) + arg2) * 1));
}
