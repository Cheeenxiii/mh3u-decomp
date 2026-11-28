#include "types.h"

typedef struct A A; typedef struct VT { void *p[13]; s32 (*f34)(void *, u8 *, u32); } VT; struct A { VT *vt; VT **strm; u8 *buf; u32 pos; u32 size; u32 cap; };

s32 uSysIDLobby_readData(A *self)
{
    u32 rem = self->size - self->pos;
    u32 i;
    u32 n;
    if (self->size == 0) self->size = self->cap;
    for (i = 0; i < rem; i++) self->buf[i] = self->buf[self->pos + i];
    n = (*self->strm)->f34(self->strm, self->buf + rem, self->size - rem);
    self->pos = 0;
    n += rem; self->size = n; if (n == 0) return 0; return 1;
}
