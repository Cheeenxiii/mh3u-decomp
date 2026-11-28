#include "types.h"

s32 func_00107e88(s32, u32);
s32 func_0010c74c();
s32 func_0010c7d8(u8 *);

s32 MtBlockAllocator_vf8(u8 *arg0, u32 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r5;
    u32 temp_r0;

    func_0010c74c();
    temp_r0 = (*(u32 *)((u8 *)(arg0) + 0x50));
    var_r5 = 0;
    if (arg1 <= temp_r0) {
        temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x58));
        if (temp_r1 != 0) {
            temp_r1_2 = temp_r1 - 1;
            (*(s32 *)((u8 *)(arg0) + 0x58)) = temp_r1_2;
            var_r5 = ((s32 *)(*(s32 *)((u8 *)(arg0) + 0x5C)))[temp_r1_2];
            (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (temp_r0 + (*(s32 *)((u8 *)(arg0) + 4)));
        }
    }
    func_0010c7d8(arg0);
    if (((*(u16 *)((u8 *)(arg0) + 0x36)) & 0x80) && (var_r5 != 0)) {
        func_00107e88(var_r5, arg1);
    }
    return var_r5;
}
