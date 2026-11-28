/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00107838(s32);
u8 *func_0010793c(s32);
s32 func_0010a894(s32);

void func_00100194(void) {
    u8 *temp_r4;

    temp_r4 = func_0010793c(0x04000026);
    (*(s32 *)((u8 *)(temp_r4) + 4)) = (s32) (func_0010a894(0) + 1);
    (*(s32 *)((u8 *)(temp_r4) + 0xC)) = func_00107838(0);
}
