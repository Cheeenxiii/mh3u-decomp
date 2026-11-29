#include "types.h"
#include "ptr.h"

typedef unsigned int u32; typedef unsigned char u8; typedef int s32;
typedef struct { P(u8) buf; s32 cap; s32 n; u8 data[0x40]; } B;
typedef struct { P(void) vt; u8 pad[0x20]; B b; } Self;
extern u8 data_00b52e10[];
extern Self *func_0022d354(Self *);
extern void clearMemory(void *, s32);
static __inline void clr(B *b) { clearMemory(b->buf, b->cap); }

void func_002ca5fc(void)
{
}

Self *initBuffer_002ca600(Self *self) {
    self = func_0022d354(self);
    self->b.n = 0;
    { void *v = data_00b52e10; self->vt = v; }
    self->b.buf = self->b.data;
    self->b.cap = 0x40;
    clr(&self->b);
    return self;
}
