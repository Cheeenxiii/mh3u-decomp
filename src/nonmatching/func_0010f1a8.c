/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 *func_00110000();
s32 parseSignedNumber(s32, s32, s32);

void func_0010f1a8(s32 arg0) {
    s32 *temp_r0;
    s32 *temp_r5;
    s32 temp_r4;

    temp_r0 = func_00110000();
    temp_r4 = *temp_r0;
    temp_r5 = temp_r0;
    parseSignedNumber(arg0, 0, 0xA);
    *temp_r5 = temp_r4;
}
