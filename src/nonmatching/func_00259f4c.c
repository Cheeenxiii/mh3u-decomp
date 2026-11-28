/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003e90dc(s32, s32);
void func_0094a378(s32 arg0, s32 arg1);
extern u8 *data_00c179f8;

void func_00259f4c(void) {
    s32 *p;

    p = (s32 *)(data_00c179f8 + 0x60);
    if (*p != 0) {
        func_0094a378(0, 0);
        func_003e90dc(*p + 4, 6);
    }
}
