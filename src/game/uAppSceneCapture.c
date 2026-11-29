#include "types.h"

void func_0030c1d8(u8 *arg0, s32 arg1);
void updateCamera(u8 *arg0, s32 arg1);
void uAppSceneCapture_vf12(u8 *self, s32 arg1) {
    u8 *temp_r0;

    func_0030c1d8(self, arg1);
    if ((*(u8 *)((u8 *)(self) + 0xC0)) != 0) {
        (*(s32 *)((u8 *)(arg1) + 0x1D4)) = (s32) ((*(s32 *)((u8 *)(arg1) + 0x1D4)) | 0x80);
        temp_r0 = self + 0x40;
        if (temp_r0 != NULL) {
            (*(s8 *)((u8 *)(temp_r0) + 0x50)) = 1;
            (*(f32 *)((u8 *)(temp_r0) + 8)) = 100.0f;
        }
        updateCamera(self, arg1);
    }
}
