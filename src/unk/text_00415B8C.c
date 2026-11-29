#include "types.h"
#include "ptr.h"

typedef struct G { u8 pad[0x60]; P(void) f60; } G;
typedef struct S { u8 pad[0x14]; s32 f14; u8 pad2[0x10c]; s32 f124; } S;
extern P(G) data_00c179f8;
extern __softfp void func_0094a690(void *o, s32 a, s32 b, s32 c, f32 x, f32 y);
s8 func_0041561c(s32, s8 *, s32, s32);

__softfp void func_00415b8c(S *self, s32 a, s32 b, s32 c, f32 x, f32 y)
{
    if (self->f124 <= 0xc && self->f14 != 0) {
        void *o = data_00c179f8->f60;
        if (o) func_0094a690(o, a, b, c, x, y);
    }
}

void func_00415bd8(void)
{
}

s8 func_00415bdc(s32 arg0) {
    s8 sp0;
    s8 var_r0;

    var_r0 = func_0041561c(arg0, &sp0, 7, 0);
    if (var_r0 != 0) {
        var_r0 = sp0;
    }
    return var_r0;
}
