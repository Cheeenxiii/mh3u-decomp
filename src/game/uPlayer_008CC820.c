#include "types.h"
#include "ptr.h"
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct D { u8 pad[0x2f0]; V4 f2f0, f300, f310, f320, f330, f340; u8 pad2[0x3b0 - 0x350]; V4 f3b0; u8 pad3[0xdfc - 0x3c0]; u8 fdfc[0x14]; u8 fe10[0x14]; u8 fe24[4]; } D;
typedef struct S { u8 pad[0xd5c]; P(D) d; } S;
extern void func_0090731c(S *self, V4 *t, void *a, void *b, void *c);
void uPlayer_calcMotionBlend(S *self)
{
    D **pd = &self->d;
    V4 t[9];
    t[0] = self->d->f2f0;
    t[1] = self->d->f300;
    t[2] = self->d->f310;
    t[3] = self->d->f320;
    t[4] = (*pd)->f330;
    t[5] = (*pd)->f340;
    t[6] = (*pd)->f3b0;
    func_0090731c(self, t, (*pd)->fdfc, (*pd)->fe24, (*pd)->fe10);
}
