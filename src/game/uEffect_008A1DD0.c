#include "types.h"
#include "ptr.h"

s32 func_0025d040(u8 *arg0);
extern P(u8) data_00ca8920;

typedef s32 VFn36(u8 *);
void uEffect_vf9(u8 *self) {
    s32 temp_r0;
    u16 temp_r0_2;
    u32 temp_r1;

    if (!(LD(s32, self, 0x118) & 0x01000000)) {
        if (VCALL(self, 0x36, VFn36)(self) != 0) {
            if (LD(s32, self, 0xF4) != 0) {
                if (VCALL(self, 0x34, VFn36)(self) != 0) {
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
        temp_r0 = LD(s32, self, 0x114);
        if ((u16) temp_r0 != 0) {
            temp_r0_2 = (u16) temp_r0;
            temp_r1 = LD(u32, data_00ca8920, 0xF8);
            if (((u32) (u16) temp_r1 <= (u32) temp_r0_2) && ((u32) temp_r0_2 <= (u32) (temp_r1 >> 0x10))) {
                func_0025d040(self);
            }
        }
    }
}
