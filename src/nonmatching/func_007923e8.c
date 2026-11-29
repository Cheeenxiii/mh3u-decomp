/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_007923e8(u8 *self, s32 arg1, s32 arg2) {
    if (!((arg1 == 5) && ((arg2 == 7) || (arg2 == 8)))) { } else {
        LD(s8, self + 0x1000 + 0xE70, 0x1A) = 1;
    }
}
