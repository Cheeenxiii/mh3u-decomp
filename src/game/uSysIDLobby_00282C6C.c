#include "types.h"

typedef struct A A; typedef struct VT { void *p[13]; s32 (*f34)(void *, u8 *, u32); } VT; struct A { VT *vt; VT **strm; u8 *buf; u32 pos; u32 size; u32 cap; };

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
