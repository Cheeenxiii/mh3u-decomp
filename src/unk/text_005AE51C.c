#include "types.h"

s32 func_005aeb3c(s32, s32, s32, s32);
extern void **data_00c406a0;

void func_005ae51c(s32 arg0, s32 arg1, s32 arg2) {
    func_005aeb3c(arg0, arg1, 0xA4, arg2 + 0x10);
}

s32 func_005ae528(u32 arg0) {
    s32 var_r2;

    var_r2 = 0;
    if (arg0 <= 8U) {
        var_r2 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x67, arg0 + 0x300 + 0x67);
    } else if ((u32) (arg0 - 9) <= 2U) {
        var_r2 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x64, 0x1C);
    } else if ((u32) (arg0 - 0xC) <= 2U) {
        var_r2 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x64, 0x1D);
    }
    return var_r2;
}

void func_005ae5bc(s32 arg0, s32 arg1, s32 arg2) {
    func_005aeb3c(arg0, arg1, 6, arg2);
}

void func_005ae5c8(s32 arg0, s32 arg1, s32 arg2) {
    func_005aeb3c(arg0, arg1, 0xA3, arg2);
}
