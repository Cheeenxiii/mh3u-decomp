#include "types.h"
#include "ptr.h"

typedef s32 FnF34(void *, u8 *, u32);
typedef struct A A; typedef struct VT { P(void) p[13]; FPTR(FnF34) f34; } VT; struct A { P(VT) vt; P(VT *) strm; P(u8) buf; u32 pos; u32 size; u32 cap; };

extern s32 uSysIDLobby_readData(A *self);
static __inline u8 rd(A *self)
{
    u8 v;
    if (self->size <= self->pos) { if (!uSysIDLobby_readData(self)) return 0; }
    v = *(u8 *)(self->buf + self->pos);
    self->pos += 1;
    return v;
}

void uSysIDLobby_waitForPlayers(A *self, u32 n)
{
    u32 i;
    for (i = 0; i < n; i++) rd(self);
}
