/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern u8 * uBaseModel_vf22(u8 *self, s32 arg1);
typedef s32 VFn16(u8 *, s32);
u8 * uPop_vf22(u8 *self, s32 arg1) {
    s32 temp_r1;
    u8 *temp_r0;

    temp_r0 = LDP(void, self, 0xD5C);
    if (temp_r0 != NULL) {
        temp_r1 = LD(s32, temp_r0, 4) & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {
            LDP(void, self, 0xD5C) = NULL;
        } else {
            VCALL(temp_r0, 0x16, VFn16)(temp_r0, arg1);
        }
    }
    return uBaseModel_vf22(self, arg1);
}
