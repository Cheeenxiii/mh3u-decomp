/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0094714c(u8 *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = (s32) (arg1 - 0x20) >> 0x1F;
    *LDP(s32, arg0, 4) = (arg1 & temp_r2) | (0x20 & ~temp_r2);
}
