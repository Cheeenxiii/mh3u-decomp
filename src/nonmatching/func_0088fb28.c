/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00888eec(s32, s32 **);
extern s32 data_00b0336c;
extern s32 data_00b52fb8;

void func_0088fb28(s32 arg0, u32 arg1, s32 *arg4) {
    s32 temp_r1;
    s32 *temp;

    if (arg1 >= 0xAU) {
        return;
    }
    temp_r1 = *(&data_00b0336c + (arg1 * 4));
    if (temp_r1 != -1) {
        temp = &data_00b52fb8;
        temp = (s32 *)(*(s32 *)((u8 *)((arg0 + (temp_r1 * 8) + 0x4000 + 0x38C0)) + 4));
        func_00888eec(arg0, &temp);
    }
}
