/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFn7(void **, s32);
void func_0032aed0(u8 *self, s32 arg1, s32 arg2) {
    void **temp_r0_2;
    u8 *temp_r0;

    temp_r0 = LDP(void, self, 4);
    if (LD(s32, temp_r0, 8) == arg1) {
        temp_r0_2 = LDP(void *, temp_r0, 4);
        VCALL(temp_r0_2, 0x7, VFn7)(temp_r0_2, arg2);
    }
}
