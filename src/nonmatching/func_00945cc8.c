/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f64 rGUI_copyMemory(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00945cc8(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0 + 0x6000 + 0x288 + (arg1 * 0x78), 0xC);
    if (arg2 == 0) {
        LD(s32, temp_r0, 0x150) = 0;
        return;
    }
    rGUI_copyMemory((s32) (temp_r0 + 0x50), arg2, 0x104, arg1 * 0xF);
}
