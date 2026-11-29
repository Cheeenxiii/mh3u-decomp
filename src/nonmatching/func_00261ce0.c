/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern void releaseAll_00261d14(void);
void func_00261ce0(u8 *self) {
    s32 temp_r1;
    s32 temp_r2;

    temp_r1 = LD(s32, self, 4);
    if (((u32) (temp_r1 & 0x2000) >> 0xD) == 0) {
        temp_r2 = temp_r1 & 7;
        if ((temp_r2 != 2) && (temp_r2 != 1)) {

        } else {
            LD(s32, self, 4) = (s32) ((temp_r1 & ~7) | 3);
        }
    }
    releaseAll_00261d14();
}
