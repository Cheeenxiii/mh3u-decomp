#include "types.h"
#include "ptr.h"
typedef struct M { u32 flags; u8 pad[0x44]; s32 f48, f4c, f50; } M;
typedef struct T { P(void) p; s32 n; } T;
typedef struct S { u8 pad[0x10]; P(T) tbl; u8 pad2[0x18c]; u32 f1a0; P(void) f1a4; P(void) f1a8; s32 f1ac, f1b0, f1b4; P(M) f1b8; u8 pad3[0x18]; u32 lo:8; u32 sub:8; u32 hi:16; u8 pad4[0x20]; s32 id; s32 f1fc; P(void) f200; P(void) f204; } S;
extern P(void) data_00ca8948;
extern u8 data_00b3c9ec[], data_00b3c790[];
extern M *func_00990df0(void *g, void *p, u32 sub);
void setMotion_00560394(S *self, u32 id, u32 sub)
{
    M *m;
    if (self->id == id && sub == self->sub) return;
    self->id = id;
    self->sub = sub;
    m = func_00990df0(data_00ca8948, self->tbl[id & 0xfff].p, sub);
    self->f1b8 = m;
    self->f1ac = m->f48;
    self->f1b0 = m->f4c;
    self->f1b4 = m->f50;
    self->f1a8 = (m->flags & 0x80000000) ? self->f200 : data_00b3c9ec;
    self->f1a4 = (m->flags & 0x40000000) ? self->f204 : data_00b3c790;
    self->f1a0 |= 1;
}
