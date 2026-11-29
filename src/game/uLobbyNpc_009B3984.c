#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[8]; P(void) f8; } S6c;
typedef struct { u8 pad[0x6c]; P(S6c) f6c; u8 pad2[0x70]; u8 be0; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } Self;
extern u32 func_001988c4(void *o);
extern void func_00198688(void *o, s32 a, s32 b, u32 c, f32 x, f32 y, s32 d, s32 e, s32 f);
static void call(Self *self, u32 a, s32 b, s32 c) { func_00198688(self->d->f6c->f8, self->d->be0, 0, a, (f32)c, 1.0f, b, -1, 0); }
void func_009b3984(Self *self, u32 a, s32 b, s32 c)
{
    if ((u16)func_001988c4(self->d->f6c->f8) != a)
        call(self, a, b, c);
}

