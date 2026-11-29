/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00527890();
void func_00527c90(u8 *arg0);
extern P(u8) data_00c406a0;

void func_006044d8(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, f32 arg5) {
    u8 temp_r4;

    temp_r4 = *arg1;
    switch (temp_r4) {
    case 0:
    case 2:
        func_00527c90(data_00c406a0);
        return;
    case 1:
        func_00527890(arg1, data_00c406a0, arg3, 0, 0, arg5);
        return;
    }
}
