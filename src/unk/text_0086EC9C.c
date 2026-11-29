#include "types.h"
#include "ptr.h"

typedef s32 VFn12(u8 *);
void func_0086ec9c(u8 *arg0) {
    s32 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = LDP(void, arg0, 0x30);
    if ((LD(u8, temp_r0, 9) == 1) && (temp_r0_2 = LDP(void, temp_r0, 0x10), (temp_r0_2 != NULL))) {
        temp_r1 = LD(s32, temp_r0_2, 4) & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {
            return;
        }
        if (LD(s32, temp_r0_2, 0xDEC) & 1) {
            VCALL(arg0, 0x12, VFn12)(arg0);
            LD(s8, LDP(void, arg0, 0x30), 0x3D1) = 1;
        }
    }
}
