#include "types.h"
typedef struct S S;
typedef struct { void *pad[0xc]; void (*f30)(S *); } Vt;
struct S { Vt *vt; s32 f4; u8 *buf; u32 pos; u32 size; };
void writeU8(S *self, u8 v)
{
    if (self->pos >= self->size) self->vt->f30(self);
    self->buf[self->pos] = v;
    self->pos++;
}
