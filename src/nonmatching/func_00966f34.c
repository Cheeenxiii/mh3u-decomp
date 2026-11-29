/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0097dff4(u8 *arg0);
void func_0097e030(s32 arg0);
void func_00966f34(s32 arg0, s32 arg1) {
    s32 temp_r0;
    u8 *temp_r4;

    temp_r4 = (u8 *) (arg0 + 0x9800);
    temp_r0 = LD(s32, temp_r4, 0x1A4);
    if (temp_r0 != 0) {
        func_0097e030(temp_r0);
        LD(s32, temp_r4, 0x1A4) = 0;
    }
    LD(s32, temp_r4, 0x1A4) = arg1;
    if (arg1 != 0) {
        func_0097dff4((u8 *) arg1);
    }
}
