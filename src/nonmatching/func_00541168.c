/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0097dff4(u8 *arg0);
void func_0097e030(s32 arg0);
void func_00541168(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r0;
    u8 *temp_r4;

    if (arg2 >= 8U) {
        return;
    }
    temp_r4 = (u8 *) (arg0 + (arg2 * 4));
    temp_r0 = LD(s32, temp_r4, 0x20);
    if (temp_r0 != 0) {
        func_0097e030(temp_r0);
        LD(s32, temp_r4, 0x20) = 0;
    }
    LD(s32, temp_r4, 0x20) = arg1;
    if (arg1 != 0) {
        func_0097dff4((u8 *) arg1);
    }
}
