#include "types.h"

s32 func_00298270(s32);

s32 func_00564160(u8 *arg0) {
    u32 temp_r0;
    u8 *temp_r5;

    temp_r0 = (*(u32 *)((u8 *)(arg0) + 0x3C));
    if (temp_r0 >= 6U) {
        return 9;
    }
    temp_r5 = arg0 + (temp_r0 * 8);
    func_00298270((*(s32 *)((u8 *)(arg0) + 4)));
    (*(s32 *)((u8 *)(temp_r5) + 0xC)) = 0;
    (*(s32 *)((u8 *)(temp_r5) + 0x10)) = 0;
    (*(u32 *)((u8 *)(arg0) + 0x3C)) = (u32) ((*(u32 *)((u8 *)(arg0) + 0x3C)) + 1);
    return 0;
}
