#include "types.h"
#include "ptr.h"

void func_00237708(u8 *self) {
    s32 *temp_r1;

    LD(f32, self, 0x6C) = -1.0f;
    LD(s32, self, 0x68) = (s32) (LD(s32, self, 0x68) | 0x20000);
    temp_r1 = LDP(s32, self, 0x94);
    if (temp_r1 != NULL) {
        *temp_r1 = 2;
        LD(s32, self, 0x9C) = (s32) (LD(s32, self, 0x9C) | 1);
    }
}
