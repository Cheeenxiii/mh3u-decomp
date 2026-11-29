#include "types.h"
#include "ptr.h"

typedef s32 FnF34(void *, u8 *, u32);
typedef struct A A; typedef struct VT { P(void) p[13]; FPTR(FnF34) f34; } VT; struct A { P(VT) vt; P(VT *) strm; P(u8) buf; u32 pos; u32 size; u32 cap; };

extern s32 uSysIDLobby_readData(A *self);

f32 uSysIDLobby_vf28(A *self)
{
    union { u32 u; f32 f; } v;
    if (self->pos + 3 >= self->size) { if (!uSysIDLobby_readData(self)) return 0.0f; }
    v.u = *(u32 *)(self->buf + self->pos);
    self->pos += 4;
    return v.f;
}
