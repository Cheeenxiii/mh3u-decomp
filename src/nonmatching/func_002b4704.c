/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 divide(s32, s32);
s32 countActiveEntries_00608abc(s32);
extern s32 data_00c406c0;

s32 func_002b4704(u8 *arg1) {
    s32 temp_r0;

    temp_r0 = countActiveEntries_00608abc(data_00c406c0);
    if ((temp_r0 == 0) || ((s32) ((*(s32 *)((u8 *)((arg1 + 0x10)) + 0xC)) - 1) > (s32) (*(s32 *)((u8 *)(arg1) + 0x10)))) {
        return 6;
    }
    return divide(temp_r0 - 1, 6) + 1;
}
