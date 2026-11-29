#include "types.h"
#include "ptr.h"
typedef struct { u32 type:4; u32 x:16; u32 key:12; u32 f4; u32 f8; } E;
typedef struct { u8 pad[0x18]; u32 n:9; u32 rest:23; u8 pad2[0x14]; P(E) e; } Self;
u32 func_00a2ffd0(Self *self, u32 key)
{
    u32 i;
    for (i = 0; i < self->n; i++) {
        E *e = &self->e[i];
        if (e->type == 1 && e->key == (key & 0xfff))
            return e->f4 & ~0xf;
    }
    return 0;
}
