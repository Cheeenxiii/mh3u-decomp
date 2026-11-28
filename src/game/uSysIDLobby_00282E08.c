#include "types.h"

typedef struct A A; typedef struct VT { void *p[13]; s32 (*f34)(void *, u8 *, u32); } VT; struct A { VT *vt; VT **strm; u8 *buf; u32 pos; u32 size; u32 cap; };
extern s32 uSysIDLobby_readData(A *self);
typedef struct { u32 a, b; } W;

f64 uSysIDLobby_vf29(A *self)
{
    union { u64 u; f64 f; } v;
    if (self->pos + 7 >= self->size) { if (!uSysIDLobby_readData(self)) return 0.0; }
    v.u = *(u64 *)(self->buf + self->pos);
    self->pos += 8;
    return v.f;
}

s16 uSysIDLobby_vf25(A *self)
{
    s16 v;
    if (self->pos + 1 >= self->size) { if (!uSysIDLobby_readData(self)) return 0; }
    v = *(s16 *)(self->buf + self->pos);
    self->pos += 2;
    return v;
}
