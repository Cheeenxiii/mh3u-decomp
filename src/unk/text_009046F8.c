#include "ptr.h"
typedef unsigned int u32; typedef int s32; typedef unsigned char u8;
typedef struct Obj Obj;
typedef void FnF58(Obj *, s32);
typedef struct { P(void) pad[22]; FPTR(FnF58) f58; } Vt;
struct Obj { P(Vt) vt; u8 pad[0xc90]; s32 fc94; };
typedef struct { u8 pad[0x2348]; P(void) f2348[4]; } Self;
extern void func_0097e030(void *);
static __inline void rel(void **slot) { if (*slot) { func_0097e030(*slot); *slot = 0; } }
void func_009046f8(Self *self, Obj *o, s32 i)
{
    o->fc94 = 0;
    CALL_FPTR(o->vt->f58)(o, 0);
    {
        Self *q = (Self *)((u32 *)self + i);
        if (q->f2348[0]) { func_0097e030(q->f2348[0]); q->f2348[0] = 0; }
    }
}
