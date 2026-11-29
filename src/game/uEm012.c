#include "types.h"

void func_006fa5f4(s32 arg0, s32 arg1, f32 farg0);
s32 uEnemy_vf78();
extern u8 *data_00c1bff8;

void func_006fa13c(u8 *self) {
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s0_3;
    u8 *temp_r1;
    

    temp_r1 = self + 0x1C00 + 0x26C;
    temp_s0 = (*(f32 *)((u8 *)(temp_r1) + 4));
    if (temp_s0 > 0.0f) {
        (*(f32 *)((u8 *)(temp_r1) + 4)) = (f32) (temp_s0 - ((*(f32 *)((u8 *)(self) + 0x14)) * 0.5f));
    }
    
    if ((*(u8 *)((u8 *)(temp_r1) + 0xE)) != (*(u8 *)((u8 *)((*(void **)((u8 *)(((u8 *)(self + 0x1800))) + 0x248))) + 0xDB))) {
        (*(f32 *)((u8 *)(temp_r1) + 4)) = 0.0f;
    }
    (*(u8 *)((u8 *)(temp_r1) + 0xE)) = (u8) (*(u8 *)((u8 *)((*(void **)((u8 *)(((u8 *)(self + 0x1800))) + 0x248))) + 0xDB));
    temp_s0_2 = (*(f32 *)((u8 *)(temp_r1) + 8));
    if (temp_s0_2 > 0.0f) {
        temp_s0_3 = temp_s0_2 - ((*(f32 *)((u8 *)(self) + 0x14)) * 0.5f);
        (*(f32 *)((u8 *)(temp_r1) + 8)) = temp_s0_3;
        if (temp_s0_3 <= 0.0f) {
            func_006fa5f4((s32) self, 0, temp_s0_3);
        }
    }
}

void uEm012_vf78(s32 arg0) {
    uEnemy_vf78();
    if ((*(s32 *)((u8 *)(data_00c1bff8) + 0x4044)) == 3) {
        (*(s8 *)((u8 *)((arg0 + 0x1E00)) + 0x7B)) = 1;
    }
}
