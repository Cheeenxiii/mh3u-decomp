#include "types.h"

s32 func_0025d040(u8 *arg0);
extern u8 *data_00ca8920;

void uEffect_vf9(u8 *self) {
    s32 temp_r0;
    u16 temp_r0_2;
    u32 temp_r1;

    if (!((*(s32 *)((u8 *)(self) + 0x118)) & 0x01000000)) {
        if ((*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0xD8))(self) != 0) {
            if ((*(s32 *)((u8 *)(self) + 0xF4)) != 0) {
                if ((*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0xD0))(self) != 0) {
                    goto block_4;
                }
                /* Duplicate return node #7. Try simplifying control flow for better match */
                func_0025d040(self);
            }
        } else {
            /* Duplicate return node #7. Try simplifying control flow for better match */
            func_0025d040(self);
        }
    } else {
block_4:
        temp_r0 = (*(s32 *)((u8 *)(self) + 0x114));
        if ((u16) temp_r0 != 0) {
            temp_r0_2 = (u16) temp_r0;
            temp_r1 = (*(u32 *)((u8 *)(data_00ca8920) + 0xF8));
            if (((u32) (u16) temp_r1 <= (u32) temp_r0_2) && ((u32) temp_r0_2 <= (u32) (temp_r1 >> 0x10))) {
                func_0025d040(self);
            }
        }
    }
}
