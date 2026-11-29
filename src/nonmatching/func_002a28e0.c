/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002a2aac(s32 arg0, s32 arg1);
void func_002a2c80(u8 *self, u8 *arg1, s32 arg2);
void func_002a2d30(u8 *arg0, u8 *arg1);
void func_002a3058(s32 arg0, s32 arg1, s32 arg2);
void func_002a3144(u8 *arg0, u8 *arg1);
void func_002a3790(s32 arg0, u8 *arg1);
u8 * func_005272b4(u8 *arg0);
extern P(u8) data_00c406a0;

void func_002a28e0(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r1;
    u8 temp_r0_2;

    temp_r0 = func_005272b4(data_00c406a0);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r1 = arg0 + 0x14;
    temp_r0_2 = LD(u8, arg0, 0x5C);
    switch (temp_r0_2) {
    default:
        return;
    case 0:
        if (LD(u8, temp_r0, 0x1E6) == 0) {
            return;
        }
        func_002a2c80(arg0, temp_r1, (s32) temp_r0);
        return;
    case 1:
        func_002a3790((s32) arg0, temp_r1);
        return;
    case 2:
        func_002a3058((s32) arg0, (s32) temp_r1, (s32) temp_r0);
        return;
    case 3:
        func_002a2d30(arg0, temp_r1);
        return;
    case 4:
        func_002a3144(arg0, temp_r1);
        return;
    case 5:
        func_002a2aac((s32) arg0, (s32) temp_r1);
        return;
    }
}
