#include "types.h"

typedef struct { s32 f0, f4; void *f8; } Q;
typedef struct { u8 pad[0x6c]; Q *f6c; u8 p1[0xe0 - 0x70]; u8 fe0; } D;
typedef struct { u8 pad[0xd5c]; D *d; } S;
extern void func_00198688(void *o, s32 k, s32 z, s32 a, f32 x, f32 y, s32 b, s32 m, s32 z2);

void func_009b2ac4(S *self, s32 a, s32 b, s32 c)
{
    func_00198688(self->d->f6c->f8, self->d->fe0, 0, a, (f32)c, 1.0f, b, -1, 0);
}

s32 func_009b2b14(u8 *arg0, s32 arg1) {
    if ((*(s16 *)((u8 *)((*(void **)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x68))) + 2)) == arg1) {
        return 1;
    }
    return 0;
}
