#include "types.h"

s32 func_009b8edc(s32, s32);
extern s32 data_00b9c148;

void func_009b9e00(s32 arg0, s32 arg1) {
    s32 var_r1;

    switch (arg1) {
    case 1:
        var_r1 = (*(s32 *)((u8 *)((*(void **)((u8 *)(&data_00b9c148) + 0x64))) + 4));
        break;
    case 2:
        var_r1 = (*(s32 *)((u8 *)((*(void **)((u8 *)(&data_00b9c148) + 0x64))) + 8));
        break;
    default:
        var_r1 = (*(s32 *)((u8 *)((*(void **)((u8 *)(&data_00b9c148) + 0x64))) + 0));
        break;
    case 3:
        var_r1 = (*(s32 *)((u8 *)((*(void **)((u8 *)(&data_00b9c148) + 0x64))) + 0xC));
        break;
    }
    func_009b8edc(arg0, var_r1);
}
