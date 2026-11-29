/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0093e540(u8 *self, s8 arg1) {
    u32 temp_r2;

    temp_r2 = LD(u32, self, 0x550);
    if (temp_r2 < (u32) (LD(u32, self, 8))) {
        LD(u32, self, 0x550) = (u32) (temp_r2 + 1);
        *(temp_r2 + (self + 0x4C)) = arg1;
    }
}
