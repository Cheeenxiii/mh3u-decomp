/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_0031a060();
void func_00289f78(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = func_0031a060(arg0 + 4) - 4;
    LD(s32, temp_r0, 0) = 0;
    LD(s32, temp_r0, 0xC) = 0;
    LD(s8, temp_r0, 0x10) = 1;
}
