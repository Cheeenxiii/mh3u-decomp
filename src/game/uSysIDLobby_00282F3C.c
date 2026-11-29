#include "types.h"
#include "ptr.h"

typedef s32 FnF34(void *, u8 *, u32);
typedef struct A A; typedef struct VT { P(void) p[13]; FPTR(FnF34) f34; } VT; struct A { P(VT) vt; P(VT *) strm; P(u8) buf; u32 pos; u32 size; u32 cap; };
extern s32 uSysIDLobby_readData(A *self);

u16 uSysIDLobby_vf22(A *self)
{
    u16 v;
    if (self->pos + 1 >= self->size) { if (!uSysIDLobby_readData(self)) return 0; }
    v = *(u16 *)(self->buf + self->pos);
    self->pos += 2;
    return v;
}
