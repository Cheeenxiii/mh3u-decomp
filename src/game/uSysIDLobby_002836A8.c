#include "types.h"
#include "ptr.h"
typedef struct S S;
typedef void FnGrow(S *);
struct VT { P(void) f[12]; FPTR(FnGrow) grow; };
struct S { P(struct VT) vt; s32 f4; P(u8) buf; u32 pos; u32 cap; };
void uSysIDLobby_vf41(S *self, s32 unused, s32 a, s32 b)
{
    s32 *p;
    if (self->pos + 7 >= self->cap) CALL_FPTR(self->vt->grow)(self);
    p = (s32 *)(self->buf + self->pos);
    p[0] = a; p[1] = b;
    self->pos += 8;
}
