/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 lock_00872e5c();
s32 release_00872edc(u8 *);

void func_0098cd54(u8 *arg0, s32 arg1) {
    u8 *temp_r4;
    s32 temp_r1;

    temp_r4 = arg0;
    temp_r1 = arg1;
    lock_00872e5c();
    temp_r1 = *(s32 *)(temp_r4 + 0x6C00);
    *(s32 *)(temp_r4 + 0x6C00) = temp_r1 + 1;
    *(s32 *)(*(s32 *)(temp_r4 + 0x6BFC) + temp_r1 * 4) = arg1;
    release_00872edc(temp_r4);
}
