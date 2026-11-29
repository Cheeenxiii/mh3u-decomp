/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0015f4a0(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, f32 farg0);
s32 func_0082f718(s32 arg0);
void func_00852f0c(u8 *self, u8 *);
s32 func_0084dcd0(u8 *, s32, f32, f32);
extern P(u8) data_00ca8920;

void uEm026_vf53(u8 *self) {
    u8 *temp_r4;

    if (func_0082f718((s32) self) == 0xB) {
        temp_r4 = self + 0x1800;
        if (func_0084dcd0(self, 0, 60.0f, 0.0f) != 0) {
            if (LD(u16, LDP(void, temp_r4, 0x248), 0x140) & 6) {
                func_0015f4a0(data_00ca8920, self, 1, 0xC, 0.5f);
            } else {
                func_0015f4a0(data_00ca8920, self, 1, 2, 0.5f);
            }
        }
        if ((func_0084dcd0(self, 0, 90.0f, 0.0f) != 0) || (func_0084dcd0(self, 0, 110.0f, 0.0f) != 0) || (func_0084dcd0(self, 0, 130.0f, 0.0f) != 0) || (func_0084dcd0(self, 0, 150.0f, 0.0f) != 0) || (func_0084dcd0(self, 0, 170.0f, 0.0f) != 0) || (func_0084dcd0(self, 0, 190.0f, 0.0f) != 0)) {
            if (LD(u16, LDP(void, temp_r4, 0x248), 0x140) & 6) {
                func_0015f4a0(data_00ca8920, self, 1, 0xC, 0.5f);
            } else {
                func_0015f4a0(data_00ca8920, self, 1, 8, 0.5f);
            }
        }
        if (func_0084dcd0(self, 1, 128.0f, 0.0f) != 0) {
            func_00852f0c(self, data_00ca8920);
        }
    }
}
