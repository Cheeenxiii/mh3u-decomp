#include "types.h"

s32 func_0045b6f4(u8 *);
s32 func_0045b998(u8 *, s32);
s32 func_00526104(s32, s32, s32);
s32 func_005281e0(s32, s32);
s32 func_005368ec();
s32 func_005371f8(u8 *);
extern s32 data_00c406a0;

void func_0045c0fc(u8 *arg0) {
    s32 var_r1;

    func_005368ec();
    func_005371f8(arg0);
    if ((*(s32 *)((u8 *)(arg0) + 0x238)) != 1) {
        var_r1 = 0;
    } else {
        var_r1 = 1;
    }
    func_0045b998(arg0, var_r1);
    func_0045b6f4(arg0);
    func_005281e0(data_00c406a0, 0);
    func_00526104(data_00c406a0, -1, 1);
}
