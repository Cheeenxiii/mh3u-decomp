#include "types.h"

u8 func_0066b770(u8 *arg0) {
    u8 temp_r2;
    u8 temp_r2_2;
    u8 var_r0;
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0xD5C));
    var_r0 = 0xFF;
    if ((*(u8 *)((u8 *)(temp_r1) + 0x1A5)) != 0) {
        temp_r2 = (*(u8 *)((u8 *)(temp_r1) + 0x1AE));
        if (temp_r2 != 0xFF) {
            var_r0 = temp_r2;
        }
    }
    if (((*(u8 *)((u8 *)(temp_r1) + 0x221)) != 0) && (temp_r2_2 = (*(u8 *)((u8 *)(temp_r1) + 0x22A)), (temp_r2_2 != 0xFF))) {
        if ((var_r0 == 0xFF) || ((u32) temp_r2_2 > (u32) var_r0)) {
            var_r0 = temp_r2_2;
        }
    }
    if ((var_r0 == 0) && ((*(u8 *)((u8 *)(temp_r1) + 0x530)) == 0xF)) {
        if ((*(u8 *)((u8 *)(temp_r1) + 0x324)) != 0) {
            var_r0 = 2;
        }
        return var_r0;
    }
    return var_r0;
}
