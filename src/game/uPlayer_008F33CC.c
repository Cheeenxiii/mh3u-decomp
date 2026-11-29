#include "types.h"

typedef struct S { u8 pad[0xc64]; f32 fc64; f32 fc68; } S;
/* name: isSomeState */
extern void addForce(void *self, f32 v);
extern s32 isGaugeFull(void *self, f32 v);

void uPlayer_resetMorphWeight_008f33cc(S *self)
{
    self->fc64 = 0.0f;
}

void func_00839e10(S *self);

s32 func_00839e24(s32 arg0);

s32 func_00839ea0(void *self, f32 a, f32 b);
