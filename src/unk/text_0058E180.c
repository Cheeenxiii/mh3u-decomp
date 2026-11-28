#include "types.h"

s32 func_0058e180(u8 *arg0) {
    if ((*(u8 *)((u8 *)(arg0) + 0x134)) == 2) {
        return 1;
    }
    return 0;
}

u8 func_0058e194(u8 *arg0) {
    u8 var_r0;

    var_r0 = (*(u8 *)((u8 *)(arg0) + 0x41));
    if (var_r0 != 1) {
        var_r0 = 0;
    }
    return var_r0;
}

u16 func_0058e1a4(void *self, u32 n)
{
    if (n == 0) n = 1;
    { u32 x = n * 0xb0; return (u16)x - (u16)((x / 0xff53) * 0xff53); }
}
