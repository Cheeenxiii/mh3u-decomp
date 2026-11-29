/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0097dff4(u8 *arg0);
void func_0097e030(s32 arg0);
void setSlot(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r0;
    u8 *temp_r6;

    if (arg2 >= 4U) {
        return;
    }
    temp_r6 = (u8 *) (arg0 + (arg2 * 4));
    temp_r0 = LD(s32, temp_r6, 0x840);
    if (temp_r0 != 0) {
        func_0097e030(temp_r0);
        LD(s32, temp_r6, 0x840) = 0;
    }
    LD(s32, temp_r6, 0x840) = arg1;
    LD(s8, arg0 + arg2, 0x850) = 0;
    if (LD(s32, temp_r6, 0x840) != 0) {
        func_0097dff4((u8 *) arg1);
    }
}
