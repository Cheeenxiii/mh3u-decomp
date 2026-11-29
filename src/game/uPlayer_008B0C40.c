#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x42]; u8 f42; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } S;
extern void func_008a5a90(S *self, s32 a, s32 b, s32 c);
void uPlayer_requestMotionCalc(S *self, s32 a, s32 b, s32 c)
{
    self->d->f42 = 1;
    func_008a5a90(self, a, b, c);
}
