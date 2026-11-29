#include "types.h"

u8 * func_00194c68(u8 *self, s32 arg1);
void func_0084d678(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void uEm034_vf55(u8 *self) {
    u8 *temp_r0_2;
    u8 temp_r5;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((self + 0x1800)) + 0x248));
    if ((*(u8 *)((u8 *)(temp_r0) + 3)) != 0x4D) {
        temp_r5 = (u8) (u32) ((*(f32 *)((u8 *)(temp_r0) + 0x98)) * 128.0f);
        temp_r0_2 = func_00194c68(self, 0);
        if (temp_r0_2 != NULL) {
            func_0084d678((s32) self, (s32) ((u32) ((*(s32 *)((u8 *)(temp_r0_2) + 0x18)) * 2) >> 0x18), 6, (s32) temp_r5);
        }
    }
}
