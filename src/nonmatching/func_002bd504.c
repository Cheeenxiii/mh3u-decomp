/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s64 func_00105320(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
extern P(void *) data_00c406a0;

typedef s32 VFn23(void **, s32, s32);
void func_002bd504(u8 *arg0, u8 *arg1) {
    s32 var_r2;
    s32 temp_r0_2;
    s32 temp_r6;
    u8 *temp_r0;

    temp_r0 = arg0 + 0x17000 + 0x130;
    rGUI_zeroMemory((s32) temp_r0, 0x40);
    temp_r0_2 = LD(s32, arg0, 0x27C) + 1;
    switch (temp_r0_2) {
    case 2:
        var_r2 = 0x53;
        break;
    case 3:
        var_r2 = 0x54;
        break;
    case 4:
        var_r2 = 0x55;
        break;
    default:
        var_r2 = 0x52;
        break;
    case 5:
        var_r2 = 0x56;
        break;
    }
    temp_r6 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x6A, var_r2);
    func_00105320((s32) temp_r0, 0x40, VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x6A, 0x74), temp_r6);
    LDP(void, arg1, 0x2C4) = temp_r0;
}
