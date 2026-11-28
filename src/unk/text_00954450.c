#include "types.h"

typedef struct O { u8 pad[0x135]; u8 f1a; } O;
typedef struct { u8 pad[0x698]; s32 f698; } S;
extern s8 *registerTexture(S *self, s32 a, void *b);

s32 func_00954450(void *self, O *o, s32 n)
{
    if (o->f1a) {
        if (n >= 0x18) return 1;
    }
    return 0;
}

s32 func_00954470(S *self, s32 a, void *b)
{
    if (b && self->f698) {
        s8 *p = registerTexture(self, a, b);
        if (p) return p[2];
    }
    return -1;
}
