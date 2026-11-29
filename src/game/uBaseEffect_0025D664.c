#include "types.h"
#include "ptr.h"

void func_0097e030(s32 arg0);
void uBaseEffect_vf30(u8 *self) {
    s32 temp_r0;

    temp_r0 = LD(s32, self, 0xF4);
    if (temp_r0 != 0) {
        func_0097e030(temp_r0);
        LD(s32, self, 0xF4) = 0;
    }
    LD(s32, self, 0x10C) = 0;
    LD(s16, self, 0x110) = 0;
    LD(s32, self, 0x118) = (s32) (LD(s32, self, 0x118) & ~0x0A000000);
}
