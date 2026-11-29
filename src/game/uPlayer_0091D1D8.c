#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0xdc]; f32 fdc; u8 pad2[0x44]; f32 f124; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } S;
extern P(void) data_00ca8920;
extern s32 func_008eb3e4(S *, s32);
extern void func_00160250(void *, S *, s32, f32, s32);
void func_0091d1d8(S *self, s32 a, f32 x, f32 y, f32 z)
{
    if (x > 0.0f) {
        if (func_008eb3e4(self, 0) == 0) return;
        if (self->d->fdc < self->d->f124 - y)
            func_00160250(data_00ca8920, self, a, z, 8);
    } else {
        func_00160250(data_00ca8920, self, a, z, 8);
    }
}
