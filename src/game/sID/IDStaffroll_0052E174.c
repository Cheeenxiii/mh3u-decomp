typedef unsigned char u8; typedef unsigned int u32; typedef int s32; typedef float f32; typedef unsigned long long u64;
typedef struct Obj Obj;
typedef struct { void *p0[25]; void (*f64)(Obj *, void *); void *p1[2]; void (*f70)(Obj *, s32); void *p2[28]; void (*fe4)(Obj *); } Vt;
struct Obj { Vt *vt; u32 flags; };
extern void *data_00ca898c;
extern void *func_00528b78(void *self, Obj *o, s32 i, s32 f, s32 g);
extern void func_0097e030(void *r);
extern void sUnit_addBottom(void *mgr, s32 line, Obj *o, u64 group);
extern void sID_IDStaffroll_setupStaffroll(void *self, Obj *o, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 j);

Obj *func_0052e174(void *self, Obj *o, void *par, s32 unused, u64 group, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j)
{
    Obj *p = o;
    if (p) {
        if (par) {
            { void *q = par; p->vt->f64(p, q); }
        } else {
            void *r = func_00528b78(self, o, i, f, g);
            if (r) func_0097e030(r);
        }
        p->vt->f70(p, 1);
        p->flags |= 0x800;
        sUnit_addBottom(data_00ca898c, 0x12, p, group);
        p->vt->fe4(p);
    }
    sID_IDStaffroll_setupStaffroll(self, p, c, d, e, f, g, h, j);
    return p;
}
