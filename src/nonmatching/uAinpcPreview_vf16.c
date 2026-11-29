/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern u8 * func_00673eb8(u8 *self);
typedef s32 VFn10();
u8 * uAinpcPreview_vf16(u8 *self) {
    s32 temp_r1;
    u8 *temp_r4;
    u8 *temp_r0;

    temp_r4 = self + 0x1400;
    temp_r0 = LDP(void, temp_r4, 0x2CC);
    if (temp_r0 != NULL) {
        temp_r1 = LD(s32, temp_r0, 4) & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {
            LDP(void, temp_r4, 0x2CC) = NULL;
        } else if ((temp_r1 != 2) && (temp_r1 != 1)) {

        } else {
            VCALL(temp_r0, 0x10, VFn10)();
            LDP(void, temp_r4, 0x2CC) = NULL;
        }
    }
    return func_00673eb8(self);
}
