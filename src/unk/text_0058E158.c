#include "types.h"

f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
typedef struct Sub { u8 pad[0x36]; u8 f36; } Sub;

void func_0058e158(u8 *arg0) {
    rGUI_zeroMemory((s32) (arg0 + 0x138), 0xF8);
    (*(u8 *)((u8 *)(arg0) + 0x161)) = (u8) (*(u8 *)((u8 *)(arg0) + 0x389));
    (*(u8 *)((u8 *)(arg0) + 0x15E)) = (u8) (*(u8 *)((u8 *)(arg0) + 0x38A));
}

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

s32 func_0058e1e0(u8 *self, s32 a)
{
    Sub *s = (Sub *)(self + 0x138);
    if (s) {
        switch (s->f36) {
        case 3:
            if (a == 0) break;
            return 0;
        case 5:
            if (a == 2) return 0;
            break;
        case 4: case 6: case 7: case 8:
            break;
        default:
            return 0;
        }
    }
    return 1;
}
