/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getEffectParams */
#include "types.h"

typedef struct {
    u8 pad0[0x14];
    u32 field14;
    u32 field18;
    u32 field1C;
    u32 field20;
} uEffect020;

void func_001ce204(uEffect020 *self, s32 a, s32 b, u32 *out1, u32 *out2, u32 *out3, u32 *out4, u32 *out5)
{
    u32 v;
    u32 f14;
    u8 *base;

    if (b > 4) {
        b = 4;
    }
    v = *(u32 *)self;
    f14 = self->field14;
    base = (u8 *)self + 0x14;
    if (a == 0) {
        *out1 = v;
        *out2 = f14;
        *out3 = *(u32 *)((u8 *)self + b * 4);
        *out4 = *(u32 *)(base + b * 4);
    } else if (a == 1) {
        *out3 = v;
        *out4 = f14;
        *out1 = *(u32 *)((u8 *)self + b * 4);
        *out2 = *(u32 *)(base + b * 4);
    }
}
