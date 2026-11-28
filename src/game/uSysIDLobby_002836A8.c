#include "types.h"
typedef struct S S;
struct VT { void *f[12]; void (*grow)(S *); };
struct S { struct VT *vt; s32 f4; u8 *buf; u32 pos; u32 cap; };
void uSysIDLobby_vf41(S *self, s32 unused, s32 a, s32 b)
{
    s32 *p;
    if (self->pos + 7 >= self->cap) self->vt->grow(self);
    p = (s32 *)(self->buf + self->pos);
    p[0] = a; p[1] = b;
    self->pos += 8;
}
