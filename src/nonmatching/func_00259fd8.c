/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003e90dc(s32, s32);
extern u8 *data_00c179f8;

void func_00259fd8(void) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(data_00c179f8) + 0x60));
    if (temp_r0 != 0) {
        func_003e90dc(temp_r0 + 4, 7);
    }
}
