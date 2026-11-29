#include "types.h"
#include "ptr.h"

void func_0030c1d8(u8 *arg0, s32 arg1);
void updateCamera(u8 *arg0, s32 arg1);
void uAppSceneCapture_vf12(u8 *self, s32 arg1) {
    u8 *temp_r0;

    func_0030c1d8(self, arg1);
    if (LD(u8, self, 0xC0) != 0) {
        LD(s32, arg1, 0x1D4) = (s32) (LD(s32, arg1, 0x1D4) | 0x80);
        temp_r0 = self + 0x40;
        if (temp_r0 != NULL) {
            LD(s8, temp_r0, 0x50) = 1;
            LD(f32, temp_r0, 8) = 100.0f;
        }
        updateCamera(self, arg1);
    }
}
