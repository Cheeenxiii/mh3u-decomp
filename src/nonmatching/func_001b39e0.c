/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010560c(s32, s32);
s32 func_00107720(s32 *, s32 *, s32, s32);
s32 **func_00264fc4();
extern s32 data_00b4ddf0;
extern s32 func_001b29cc;

void func_001b39e0(void) {
    s32 **temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_00264fc4();
    *temp_r0 = &data_00b4ddf0;
    temp_r0_2 = func_00107720((s32 *)((u8 *)temp_r0 + 0xB8), &func_001b29cc, 0x58, 2);
    *(s32 *)((u8 *)temp_r0 + 0x178) = temp_r0_2 - 8;
    func_0010560c(temp_r0_2 - 8, 0xC8);
}
