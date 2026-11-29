/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s64 func_00105320(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern P(void *) data_00c406a0;

typedef s32 VFn23(void **, s32, s32);
void func_00998fd4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    u8 *temp_r4;
    u8 *temp_r4_2;

    temp_r4 = (u8 *) (arg1 + (arg2 * 0x4C) + 0x4C00);
    temp_r4_2 = temp_r4 + 0x3A8;
    LD(s16, temp_r4, 0x3A8) = 0xFFFF;
    LD(s16, temp_r4_2, 8) = 0xFFFF;
    LD(s16, temp_r4_2, 0xA) = 0xFFFF;
    LD(s16, temp_r4_2, 2) = 0xFFFF;
    LD(s16, temp_r4_2, 4) = 0xFFFF;
    LD(s16, temp_r4_2, 6) = 0xFFFF;
    LD(s16, temp_r4_2, 0xC) = 0xFFFF;
    temp_r0 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 1, 0x76);
    if (temp_r0 == 0) {
        return;
    }
    func_00105320((s32) (temp_r4_2 + 0x38), 0x13, temp_r0, arg2 + 1);
}
