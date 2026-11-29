#include "types.h"
#include "ptr.h"

s32 func_00883818(u8 *arg0, s32 arg1, u32 arg2) {
    s32 temp_r3;
    u32 temp_r0;

    temp_r3 = LD(s32, arg0, 0x68);
    if ((temp_r3 != 0) && (arg2 != 0)) {
        temp_r0 = LD(u32, arg0, 0x6C);
        if (arg2 <= temp_r0) {
            return (temp_r0 * arg1) + temp_r3;
        }
        goto block_6;
    }
block_6:
    return 0;
}

void func_00883840(void) {

}
