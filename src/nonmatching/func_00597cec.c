/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0045f4c4(u8 *arg0);
u8 * func_005279e8(u8 *arg0);
extern P(u8) data_00c406a0;

typedef s32 VFn24(u8 *, s32, s32);
void func_00597cec(s32 arg0, u8 *arg1) {
    u8 *temp_r0;

    temp_r0 = func_005279e8(data_00c406a0);
    if (temp_r0 != NULL) {
        LD(s8, arg1, 0x1E) = 0xC;
        LD(s8, arg1, 0) = 1;
        LD(s8, arg1, 1) = 0;
        LD(s8, arg1, 2) = 0;
        LD(s8, arg1, 3) = 0;
        LD(s8, arg1, 0x206) = 0;
        LD(s8, arg1, 0x208) = 0;
        LD(s8, arg1, 0x2C2) = 0;
        LD(s8, arg1, 0x2C3) = 0;
        LD(s8, arg1, 0x1FA) = 0;
        func_0045f4c4(temp_r0);
        VCALL(data_00c406a0, 0x24, VFn24)(data_00c406a0, 1, 5);
    }
}
