/* name: updateState */
#include "types.h"
#include "ptr.h"

typedef s32 VFn1C(u8 *);
void func_0033b43c(u8 *arg0) {
    u8 *temp_r0;
    u32 temp_r1_2;

    temp_r0 = LDP(void, arg0, 0x58);
    if (temp_r0 != NULL) {
        if ((LD(s32, temp_r0, 4) & 7) == 2 || (LD(s32, temp_r0, 4) & 7) == 1) {
            temp_r1_2 = (u32) (LD(u32, arg0, 0x64)) >> 0x18;
            if (temp_r1_2 == 0) {
                VCALL(temp_r0, 0x1C, VFn1C)(temp_r0);
            } else if (temp_r1_2 == 1) {
                VCALL(temp_r0, 0x10, VFn1C)(temp_r0);
            } else if (temp_r1_2 == 2) {
                VCALL(temp_r0, 0x1F, VFn1C)(temp_r0);
            }
        }
        LDP(void, arg0, 0x58) = NULL;
    }
}
