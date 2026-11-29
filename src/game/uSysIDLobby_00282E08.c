#include "types.h"
#include "ptr.h"

typedef s32 FnF34(void *, u8 *, u32);
typedef struct A A; typedef struct VT { P(void) p[13]; FPTR(FnF34) f34; } VT; struct A { P(VT) vt; P(VT *) strm; P(u8) buf; u32 pos; u32 size; u32 cap; };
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
