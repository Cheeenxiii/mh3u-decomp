#include "types.h"

void func_003e90dc(u8 *self, s32 arg1, f32 farg0);
void func_0094a444(u8 *arg0, s32 arg1, s32 arg2);
void nNetwork_nSharedMemory_MsgWrite_vf81(u8 *self) {
    s32 var_r1;
    u8 *temp_r0;

    temp_r0 = (*(u8 **)((u8 *)(self) + 4));
    if ((*(s32 *)((u8 *)(((*(s32 *)((u8 *)(temp_r0) + 0xE18)) + 0x7800)) + 0x21C)) & 1) {
        var_r1 = 3;
    } else {
        var_r1 = 2;
    }
    func_003e90dc(temp_r0 + 4, var_r1, 0.0f);
    func_0094a444((*(u8 **)((u8 *)(self) + 4)), 1, 0);
}
