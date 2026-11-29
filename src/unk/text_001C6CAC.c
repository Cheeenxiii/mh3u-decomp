#include "types.h"
#include "ptr.h"
typedef struct { s32 w[0x18]; } S;
typedef struct { u8 pad[0xa0]; P(s32) a0; u8 pad2[0x210-0xa4]; P(s32) p210; } T;
extern void func_002647ec(T *, s32, s32);
void func_001c6cac(T *self)
{
    *self->p210 = 4;
    self->a0[0x17] = 0;
    self->a0[3] = 0x1b;
    func_002647ec(self, 8, 0);
}
