#include "types.h"
#include "ptr.h"

s32 pushEntry(s32);

s32 func_00564160(u8 *arg0) {
    u32 temp_r0;
    u8 *temp_r5;

    temp_r0 = LD(u32, arg0, 0x3C);
    if (temp_r0 >= 6U) {
        return 9;
    }
    temp_r5 = arg0 + (temp_r0 * 8);
    pushEntry(LD(s32, arg0, 4));
    LD(s32, temp_r5, 0xC) = 0;
    LD(s32, temp_r5, 0x10) = 0;
    LD(u32, arg0, 0x3C) = (u32) (LD(u32, arg0, 0x3C) + 1);
    return 0;
}

void func_005641a4(void) {

}
