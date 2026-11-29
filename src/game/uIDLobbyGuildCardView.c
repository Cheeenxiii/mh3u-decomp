typedef unsigned char u8; typedef int s32;
typedef struct Obj Obj;
struct Obj { struct { void *p[0x33]; void (*fcc)(Obj *, s32, s32); void *q; void (*fd4)(Obj *, s32, s32); } *vt; };
typedef struct { u8 pad[0xc4]; u8 fc4; } G;
extern G *data_00c3b958;
static __inline void setf(G *g, u8 v) { g->fc4 = v; }
void func_003ebf4c(void *self, Obj *o, s32 a, s32 b, s32 flag) {
    if (o == 0) return;
    if (flag) setf(data_00c3b958, 1);
    o->vt->fcc(o, a, b);
    o->vt->fd4(o, a, 1);
    if (flag) setf(data_00c3b958, 0);
}
