/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFn10(void *);
void uEffect047_vf16(u8 *self) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    void **temp_r2;
    u8 *temp_r0_2;

    temp_r0 = LD(s32, self, 4);
    if (((u32) (temp_r0 & 0x2000) >> 0xD) == 0) {
        temp_r1 = temp_r0 & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {

        } else {
            LD(s32, self, 4) = (s32) ((temp_r0 & ~7) | 3);
        }
    }
    temp_r2 = LDP(void *, self, 0xE8);
    temp_r0_2 = *temp_r2;
    if (temp_r0_2 != NULL) {
        temp_r1_2 = LD(s32, temp_r0_2, 4) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            *temp_r2 = NULL;
            return;
        }
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            return;
        }
        VCALL(temp_r0_2, 0x10, VFn10)(temp_r0_2);
        *LDP(void *, self, 0xE8) = NULL;
    }
}
