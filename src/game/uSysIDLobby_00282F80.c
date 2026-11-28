#include "types.h"

typedef struct A A; typedef struct VT { void *p[12]; void (*f30)(A *); } VT; struct A { VT *vt; u32 f4; u8 *buf; u32 pos; u32 size; };
extern s32 uSysIDLobby_readData(A *self);

u32 uSysIDLobby_vf23(A *self)
{
    u32 v;
    if (self->size <= self->pos + 3) { if (!uSysIDLobby_readData(self)) return 0; }
    v = *(u32 *)(self->buf + self->pos);
    self->pos += 4;
    return v;
}

u64 uSysIDLobby_vf24(A *self)
{
    u64 v;
    if (self->pos + 7 >= self->size) { if (!uSysIDLobby_readData(self)) return 0; }
    v = *(u64 *)(self->buf + self->pos);
    self->pos += 8;
    return v;
}
