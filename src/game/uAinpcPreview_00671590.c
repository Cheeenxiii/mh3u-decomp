#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x18]; u8 f18; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } Self;
extern s32 func_00659070(Self *self);
extern void uPlayer_startMotion_006486c0(Self *self, s32 a, s32 b, s32 c);
static void go(Self *self, s32 a, s32 b, s32 c)
{
    self->d->f18 = 1;
    uPlayer_startMotion_006486c0(self, a, b, c);
}
void func_00671590(Self *self, s32 a, s32 b, s32 c)
{
    if (func_00659070(self))
        go(self, a, b, c);
}
