#include "types.h"
#include "ptr.h"

typedef s32 FnF34(void *, u8 *, u32);
typedef struct A A; typedef struct VT { P(void) p[13]; FPTR(FnF34) f34; } VT; struct A { P(VT) vt; P(VT *) strm; P(u8) buf; u32 pos; u32 size; u32 cap; };

s32 uSysIDLobby_readData(A *self)
{
    u32 rem = self->size - self->pos;
    u32 i;
    u32 n;
    if (self->size == 0) self->size = self->cap;
    for (i = 0; i < rem; i++) self->buf[i] = self->buf[self->pos + i];
    n = CALL_FPTR((*self->strm)->f34)(self->strm, self->buf + rem, self->size - rem);
    self->pos = 0;
    n += rem; self->size = n; if (n == 0) return 0; return 1;
}
