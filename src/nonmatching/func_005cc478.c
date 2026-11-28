/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32, s32);
s32 func_0034de48(s32, s32);
u8 *func_005242c0(u8 *);
s32 func_005d3ba8(s32, s32);
s32 copyBoneMatrices_005dbeb4(s32, s32, s32, s32);
s32 func_00525ea0(s32);
extern s32 data_00c406a0;

void func_005cc478(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;
    u8 *var_r4;
    u8 *var_r5;

    var_r4 = (u8 *)arg0;
    var_r5 = var_r4 + 0x4c00 + 0x118;
    temp_r0 = func_005242c0((u8 *)data_00c406a0);
    if (temp_r0 != 0) {
        func_0034de48((s32)temp_r0, 1);
    }
    rGUI_zeroMemory((s32)var_r4 + 0x5000 + 0x690, 0xB6C);
    *(s32 *)(var_r4 + 0x274) = arg1;
    *(s32 *)(var_r4 + 0x278) = arg2;
    var_r4[0xb64] = 0xff;
    var_r5[0] = 0xf;
    var_r5[8] = 1;
    var_r5[0x75] = 0;
    func_005d3ba8((s32)data_00c406a0, 0);
    copyBoneMatrices_005dbeb4((s32)data_00c406a0, arg1, 0, (s32)var_r4 + 0xaf0);
    temp_r0 = (u8 *)func_00525ea0((s32)data_00c406a0);
    if (temp_r0 != 0) {
        (*(void (**)(u8 *))(*(s32 *)temp_r0 + 0xd4))(temp_r0);
    }
}
