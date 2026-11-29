/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002c5f70(u8 *self) {
    s32 temp_r1;
    s32 temp_r2;

    LD(s32, self, 0xC60) = 0;
    temp_r1 = LD(s32, self, 4);
    if (((u32) (temp_r1 & 0x2000) >> 0xD) == 0) {
        temp_r2 = temp_r1 & 7;
        if ((temp_r2 != 2) && (temp_r2 != 1)) {
            return;
        }
        LD(s32, self, 4) = (s32) ((temp_r1 & ~7) | 3);
    }
}
