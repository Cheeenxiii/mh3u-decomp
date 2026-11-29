/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0097e030(s32 arg0);
typedef s32 VFn10(void *);
void uShell047_vf16(u8 *self) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r1_2;
    u8 *temp_r0;

    temp_r0 = LDP(void, self, 0x484);
    if (temp_r0 != NULL) {
        temp_r1 = LD(s32, temp_r0, 4) & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {
            LDP(void, self, 0x484) = NULL;
        } else if ((temp_r1 != 2) && (temp_r1 != 1)) {

        } else {
            VCALL(temp_r0, 0x10, VFn10)(temp_r0);
            LD(s32, self + 0x400, 0x84) = 0;
        }
    }
    temp_r0_2 = LD(s32, self, 0x480);
    if (temp_r0_2 != 0) {
        func_0097e030(temp_r0_2);
        LD(s32, self, 0x480) = 0;
    }
    temp_r0_3 = LD(s32, self, 4);
    if (((u32) (temp_r0_3 & 0x2000) >> 0xD) == 0) {
        temp_r1_2 = temp_r0_3 & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            return;
        }
        LD(s32, self, 4) = (s32) ((temp_r0_3 & ~7) | 3);
    }
}
