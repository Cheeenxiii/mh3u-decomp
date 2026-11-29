#include "types.h"

void func_005c2ee8(s32 arg0, u8 *arg1, s32 arg2);
void func_0062a264(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00846590(u8 *arg0);
s32 func_0084fda8(u8 *arg0);
extern s32 data_00c409d0;

void func_005bf7f8(s32 arg0, u8 *arg1, s8 arg2, s32 arg3) {
    (*(s8 *)((u8 *)(arg1) + 0x14)) = arg2;
    func_0062a264(data_00c409d0, (s32) arg1, 1, 0);
    if (arg3 == 0) {
        func_005c2ee8(arg0, arg1, 1);
    }
    if (func_00846590(arg1) != 0) {
        (*(s8 *)((u8 *)(arg1) + 8)) = 3;
        (*(f32 *)((u8 *)(arg1) + 0x1C)) = (f32) func_0084fda8(arg1);
    } else if ((*(u8 *)((u8 *)(arg1) + 0)) != 0) {
        (*(s32 *)((u8 *)(arg1) + 4)) = 0;
        (*(u8 *)((u8 *)(arg1) + 0)) = 0;
        (*(s8 *)((u8 *)(arg1) + 2)) = 0;
        (*(s8 *)((u8 *)(arg1) + 3)) = 0;
        (*(s8 *)((u8 *)(arg1) + 8)) = 0;
        (*(s32 *)((u8 *)(arg1) + 0x50)) = 0;
        (*(s8 *)((u8 *)(arg1) + 0x35)) = 0;
    }
}
