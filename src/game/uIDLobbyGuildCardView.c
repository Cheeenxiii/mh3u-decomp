#include "ptr.h"
typedef unsigned char u8; typedef int s32;
typedef struct Obj Obj;
typedef void FnFcc(Obj *, s32, s32);
struct Obj { struct { P(void) p[0x33]; FPTR(FnFcc) fcc; P(void) q; FPTR(FnFcc) fd4; } *vt; };
typedef struct { u8 pad[0xc4]; u8 fc4; } G;
extern P(G) data_00c3b958;
static __inline void setf(G *g, u8 v) { g->fc4 = v; }
void func_003ebf4c(void *self, Obj *o, s32 a, s32 b, s32 flag) {
    if (o == 0) return;
    if (flag) setf(data_00c3b958, 1);
    CALL_FPTR(o->vt->fcc)(o, a, b);
    CALL_FPTR(o->vt->fd4)(o, a, 1);
    if (flag) setf(data_00c3b958, 0);
}
