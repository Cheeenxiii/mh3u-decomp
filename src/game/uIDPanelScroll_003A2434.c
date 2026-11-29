#include "types.h"
#include "ptr.h"

typedef s32 VFn48(u8 *, s32);
void uIDPanelScroll_vf76(u8 *self) {
    s16 temp_r0_2;
    s16 temp_r0_3;
    s16 temp_r1;
    s16 temp_r1_2;
    s32 var_r5;
    

    
    var_r5 = 0;
    switch (((u8)(LD(u8, self, 0x299)))) {
    case 3:
        var_r5 = 1;
        /* fallthrough */
    case 2:
        temp_r1 = LD(s16, self, 0x2D2);
        temp_r0_2 = (s16) (LD(s32, self, 0x2C0) - LD(s32, self, 0x2C8));
        if ((s32) (0 - temp_r1) > (s32) temp_r0_2) {
            VCALL(self, 0x48, VFn48)(self, 3);
        } else if ((s32) temp_r1 < (s32) temp_r0_2) {
            VCALL(self, 0x48, VFn48)(self, 4);
        }
        if (var_r5 != 0) {
        case 1:
            temp_r1_2 = LD(s16, self, 0x2D2);
            temp_r0_3 = (s16) (LD(s32, self, 0x2C4) - LD(s32, self, 0x2CC));
            if ((s32) (0 - temp_r1_2) > (s32) temp_r0_3) {
                VCALL(self, 0x48, VFn48)(self, 1);
                return;
            }
            if ((s32) temp_r0_3 > (s32) temp_r1_2) {
                VCALL(self, 0x48, VFn48)(self, 2);
                return;
            }
        } else {
            return;
        }
        break;
    }
}
