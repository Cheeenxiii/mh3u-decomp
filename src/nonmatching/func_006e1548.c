/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010560c(u8 *, s32);
u8 *func_00858ce4();
extern s32 data_00b64a64;

void func_006e1548(void) {
    u8 *temp_r0;
    u8 *r0;

    temp_r0 = func_00858ce4();
    r0 = temp_r0 + 0x1C00;
    *(s32 *)temp_r0 = (s32)&data_00b64a64;
    *(s32 *)(temp_r0 + 0x1F20) = 0;
    *(s32 *)(r0 + 0x324) = 0;
    r0 = temp_r0 + 0x1E6C;
    *(s32 *)r0 = 0;
    *(s32 *)(r0 + 4) = 0;
    *(s32 *)(r0 + 8) = 0;
    *(s32 *)(r0 + 12) = 0;
    *(s32 *)(r0 + 16) = 0;
    func_0010560c(temp_r0 + 0x1E80, 0xA0);
}
