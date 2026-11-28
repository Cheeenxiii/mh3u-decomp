/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0024c55c(s32);
s32 func_004155f8(s32);
extern s32 data_00c17a08;
extern s32 data_00c406c0;

s32 func_005909f4(void) {
    s32 temp_r1;
    s32 temp_r2;

    temp_r1 = func_004155f8(data_00c17a08);
    temp_r2 = (*(s32 *)((u8 *)((data_00c406c0 + 0x4400)) + 0x2E8));
    if ((temp_r2 != 0) && (temp_r1 != -1)) {
        return func_0024c55c(temp_r2);
    }
    return 1;
}
