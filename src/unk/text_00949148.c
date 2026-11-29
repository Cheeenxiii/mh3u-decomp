#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef unsigned short u16;
typedef struct St St;
typedef s32 FnRead(St *, void *, s32);
typedef struct { P(void) p[13]; FPTR(FnRead) read; } Vt;
struct St { P(Vt) vt; };
typedef struct { P(St) st; u8 pad[0x1d]; u8 f21; } Self;
extern u16 swap16(u16 v);
static s32 rd(St *s, void *b, s32 n) { return CALL_FPTR(s->vt->read)(s, b, n); }
u16 func_00949148(Self *self)
{
    u16 v = 0;
    if (rd(self->st, &v, 2) != 2) self->f21 = 1;
    return swap16(v);
}
