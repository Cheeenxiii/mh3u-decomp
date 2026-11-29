#include "types.h"
#include "ptr.h"

s32 func_00328d70(u8 *arg0, u8 *arg1, s32 arg2) {
    u16 var_r0;
    u8 temp_r3;

    temp_r3 = LD(u8, arg0, 0x80);
    if (temp_r3 != 0) {
        if (temp_r3 != 1) {
            var_r0 = 0;
        } else {
            var_r0 = *((u16 *)(LD(s32, arg0, 0x8C)) + ((LD(s32, arg1, 4) + arg2) * 1));
        }
        return (s32) var_r0;
    }
    return *((s32 *)(LD(s32, arg0, 0x8C)) + ((LD(s32, arg1, 4) + arg2) * 1));
}
