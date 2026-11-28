/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0051f11c(u8 *arg0);
void *func_00974308(void *param_1);
extern s32 data_00b560a0;

void func_0038145c(void) {
    u8 *temp_r0;
    s32 *temp_r1;

    temp_r0 = func_00974308(temp_r0);
    temp_r1 = &data_00b560a0;
    *(s32 **)temp_r0 = temp_r1;
    func_0051f11c(temp_r0 + 0x20C);
    temp_r0 -= 0x20C;
    *(s32 *)(temp_r0 + 0x1E8) = 0;
    *(s32 *)(temp_r0 + 0x1EC) = 0;
    *(s32 *)(temp_r0 + 0x1F0) = 0;
    *(s32 *)(temp_r0 + 0x1F4) = 0;
    *(s32 *)(temp_r0 + 0x1F8) = 0;
    *(s32 *)(temp_r0 + 0x1FC) = 0;
    *(s32 *)(temp_r0 + 0x200) = 0;
    *(s32 *)(temp_r0 + 0x204) = 0;
    *(s32 *)(temp_r0 + 0x208) = 0;
}
