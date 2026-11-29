/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00107838(s32 arg0, s32 arg1);
s32 func_0010793c(s32 arg0);
s32 func_0010a894(s32 arg0, s32 arg1);
s32 func_00100194(void) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_0010793c(0x04000026);
    LD(s32, temp_r4, 4) = (s32) (func_0010a894(0, 0) + 1);
    temp_r0 = func_00107838(0, 0);
    LD(s32, temp_r4, 0xC) = temp_r0;
    return temp_r0;
}
