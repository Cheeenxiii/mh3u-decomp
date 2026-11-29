#include "ptr.h"
typedef unsigned int u32; typedef int s32; typedef unsigned char u8;
typedef struct Strm Strm;
typedef s32 FnF34(Strm *, void *, s32);
typedef struct { P(void) pad[13]; FPTR(FnF34) f34; } SVt;
struct Strm { P(SVt) vt; };
typedef struct { P(Strm) s; u8 pad[0x1d]; u8 f21; } Self;
extern u32 swapEndian32_00319ad8(u32);
static __inline s32 rd(Strm *s, void *p, s32 n) { return CALL_FPTR(s->vt->f34)(s, p, n); }
u32 func_00949188(Self *self)
{
    u32 v = 0;
    if (rd(self->s, &v, 4) != 4) self->f21 = 1;
    return swapEndian32_00319ad8(v);
}
