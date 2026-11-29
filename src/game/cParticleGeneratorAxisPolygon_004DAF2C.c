#include "types.h"
#include "ptr.h"

void func_004d5554(s32 arg0, s32 arg1, s32 arg2);
void updateTargetInfo(u8 *arg0, s32 arg1, s32);
void func_004daf2c(u8 *arg0, s32 arg1, s32 arg2) {
    u32 temp_r3;

    temp_r3 = LD(s32, arg0, 0x40) << 8;
    if ((temp_r3 >> 0x18) == 0xB) {
        func_004d5554((s32) arg0, arg1, arg2);
        return;
    }
    if ((temp_r3 >> 0x18) == 0x22) {
        updateTargetInfo(arg0, arg1, arg2);
    }
}
