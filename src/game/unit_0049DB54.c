#include "types.h"

s8 func_004003c0(u8 *);
s32 func_004139f8();

void func_0049db54(u8 *arg0) {
    s8 var_r0;
    u8 *temp_r0;

    func_004139f8();
    var_r0 = func_004003c0(arg0);
    if (var_r0 != 0) {
        var_r0 = 0x18;
    }
    (*(s8 *)((u8 *)(arg0) + 0x42)) = var_r0;
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x30));
    (*(s8 *)((u8 *)(arg0) + 0x18C)) = (s8) (*(s32 *)((u8 *)(temp_r0) + 0x40));
    (*(s32 *)((u8 *)(arg0) + 0x168)) = (s32) (*(s32 *)((u8 *)(temp_r0) + 0x48));
    (*(s32 *)((u8 *)(arg0) + 0x16C)) = (s32) (*(s32 *)((u8 *)(temp_r0) + 0x4C));
    (*(s32 *)((u8 *)((arg0 + 0x16C)) + 0xC)) = (s32) (temp_r0 + 0x48);
}
