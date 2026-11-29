/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
void func_00954690(u8 *arg0) {
    u8 *temp_r4;

    temp_r4 = arg0 + 0x14;
    rGUI_zeroMemory((s32) temp_r4, 0x138);
    LD(s16, arg0, 0x14) = 0;
    LD(s16, temp_r4, 2) = 0;
    LD(s8, temp_r4, 4) = 0;
}
