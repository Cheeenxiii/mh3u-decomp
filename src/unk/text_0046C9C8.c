#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x24]; s32 f24; s32 f28; s32 f2c; } E;
typedef struct { u8 pad[0x28]; P(E) e[8]; } Self;
extern void func_0022d080(Self *self);
extern void release_0022d104(Self *self);
s32 func_0046c9c8(Self *self, s32 id)
{
    s32 r = 0;
    s32 i;
    func_0022d080(self);
    for (i = 0; i < 8; i++) {
        E *e = self->e[i];
        if (e && e->f24 == id && e->f2c == 2) { r = 1; break; }
    }
    release_0022d104(self);
    return r;
}
