#include "types.h"

s32 func_0022d080(u8 *);
s32 release_0022d104(u8 *);
s32 func_0046ca2c(u8 *);
s32 func_0046c4f8(s32, s32, s32, s32, s32, s32);

void endFadeOut(u8 *arg0) {
    u8 *temp_r0;

    if (((*(s32 *)((u8 *)(arg0) + 0x7C)) == 2) && (func_0046ca2c(arg0 + 0x2C) == 0)) {
        func_0022d080(arg0);
        temp_r0 = (*(u8 **)((u8 *)(arg0) + 0x78));
        if (temp_r0 != NULL) {
            (*(s32 (**)(u8 *))((u8 *)(*(u32 *)temp_r0) + 0xC))(temp_r0);
        }
        release_0022d104(arg0);
        (*(s32 *)((u8 *)(arg0) + 0x7C)) = 3;
    }
}

void func_0028752c(s32 arg0, s32 arg1, s32 arg2) {
    func_0046c4f8(arg0 + 0x2C, arg1, 0x303, 1, 1, arg2);
}
