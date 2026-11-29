/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
void func_00833b2c(u8 *self, f32 x) {
    u8 *p = *(u8 **)(self + 0x1800 + 0x248);
    f32 d = *(f32 *)(self + 0x14) * (x * 0.5f);
    *(f32 *)(p + 0x68) = d + *(f32 *)(p + 0x68);
    *(u8 *)(*(u8 **)(self + 0x1800 + 0x248) + 0xd9) = 1;
}
