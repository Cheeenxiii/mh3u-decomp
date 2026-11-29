#include "types.h"
#include "ptr.h"

void func_0069cf88(u8 *self) {
    u8 *temp_r1;

    temp_r1 = self + 0x1C00 + 0x27C;
    if (LD(u8, temp_r1, 0xE) == 1) {
        LD(s8, LDP(void, self + 0x1800, 0x248), 0x2C2) = 3;
    }
    LD(s8, temp_r1, 8) = 0;
    LD(s8, temp_r1, 9) = 0;
    LD(s8, temp_r1, 0xB) = 0;
    LD(s8, temp_r1, 0xD) = 0;
    LD(u8, temp_r1, 0xE) = 0U;
    LD(f32, temp_r1, 0x10) = 1350.0f;
}
