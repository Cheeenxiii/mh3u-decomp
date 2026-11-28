/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u16 func_002c7db4(s32);
extern u8 *data_00ca9f20;

void func_00a2e284(s32 *arg2) {
    u16 sp0;
    u16 temp_r0;

    temp_r0 = func_002c7db4((*(s32 *)((u8 *)(data_00ca9f20) + 0x24)));
    sp0 = temp_r0;
    *arg2 = 0;
    *arg2 = temp_r0;
}
