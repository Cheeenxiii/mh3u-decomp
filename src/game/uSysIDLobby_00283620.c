#include "types.h"

typedef struct A A; typedef struct VT { void *p[12]; void (*f30)(A *); } VT; struct A { VT *vt; u32 f4; u8 *buf; u32 pos; u32 size; };
extern s32 uSysIDLobby_readData(A *self);

void uSysIDLobby_vf39(A *self, u16 v)
{
    if (self->pos + 1 >= self->size) self->vt->f30(self);
    *(u16 *)(self->buf + self->pos) = v;
    self->pos += 2;
}

void uSysIDLobby_vf40(A *self, u32 v)
{
    if (self->pos + 3 >= self->size) self->vt->f30(self);
    *(u32 *)(self->buf + self->pos) = v;
    self->pos += 4;
}
