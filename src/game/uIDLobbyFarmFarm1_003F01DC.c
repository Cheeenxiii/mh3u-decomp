#include "types.h"

s32 func_00140a0c(s32, s32, s32);
s32 func_00535d70(u8 *, s32, s32);

void func_003f01dc(u8 *arg0) {
    s32 temp_r1;
    s32 var_r4;

    var_r4 = 0;
    do {
        temp_r1 = (*(s32 *)((u8 *)((arg0 + (var_r4 * 4))) + 0x238));
        if (temp_r1 != 0) {
            func_00535d70(arg0, temp_r1, 0);
        }
        var_r4 += 1;
    } while (var_r4 < 0xC);
    func_00140a0c((*(s32 *)((u8 *)(arg0) + 0x234)), 0x14, 0);
    func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x238)), 1);
    func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x23C)), 0);
    func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x240)), 0);
    func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x244)), 0);
    func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x248)), 0);
    func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x24C)), 0);
    func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x250)), 0);
    func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x254)), 0);
    func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x258)), 0);
    func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x25C)), 0);
    func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x260)), 0);
}
