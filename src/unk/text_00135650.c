#include "types.h"
#include "ptr.h"

s32 memmoveBackward(s32, s32, u32);

typedef s32 VFnF(void **, s32, s32);
void readData(u8 *arg0, void **arg1) {
    s32 temp_r0;
    u32 temp_r2;

    if (((u32) (LD(u32, arg0, 0x2C)) >= 0x40U) && (VCALL(arg1, 0xF, VFnF)(arg1, LD(s32, arg0, 0x24), 0x40) > 0)) {
        temp_r2 = LD(u32, arg0, 0x2C) - 0x40;
        LD(u32, arg0, 0x2C) = temp_r2;
        if (temp_r2 != 0) {
            temp_r0 = LD(s32, arg0, 0x24);
            memmoveBackward(temp_r0, temp_r0 + 0x40, temp_r2);
        }
    }
}
