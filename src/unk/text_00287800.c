#include "types.h"
#include "ptr.h"
extern u8 data_00b50e44[];
extern u8 *func_0022d354(void *);
extern u8 *init_0046ca74(void *);
extern void func_0028416c(void *, void *);
typedef struct { u8 pad[0x28]; P(void) owner; u8 pad2[0x24]; P(void) f50; u8 pad3[0x20]; u8 f74; s32 f78; s32 f7c; u8 f80; } S;
static __inline void setOwner(S *self, void *owner) { void *o; self->owner = owner; o = self->owner; if (o) func_0028416c(o, self); }
S *func_00287800(void *p, void *owner)
{
    S *self;
    u8 *q = func_0022d354(p); u8 *v = data_00b50e44; *(void **)q = v; q += 0x24; *(void **)q = data_00b50e44 + 0xb0; q += 8; q = init_0046ca74(q); self = (S *)(q - 0x2c);
    setOwner(self, owner);
    self->f78 = 0;
    self->f50 = (u8 *)self + 0x24;
    self->f7c = 0;
    self->f80 = 0;
    self->f74 = 0;
    return self;
}
