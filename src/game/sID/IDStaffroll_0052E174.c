#include "ptr.h"
typedef unsigned char u8; typedef unsigned int u32; typedef int s32; typedef float f32; typedef unsigned long long u64;
typedef struct Obj Obj;
typedef void FnFe4(Obj *);
typedef void FnF70(Obj *, s32);
typedef void FnF64(Obj *, void *);
typedef struct { P(void) p0[25]; FPTR(FnF64) f64; P(void) p1[2]; FPTR(FnF70) f70; P(void) p2[28]; FPTR(FnFe4) fe4; } Vt;
struct Obj { P(Vt) vt; u32 flags; };
extern P(void) data_00ca898c;
extern void *func_00528b78(void *self, Obj *o, s32 i, s32 f, s32 g);
extern void func_0097e030(void *r);
extern void sUnit_addBottom(void *mgr, s32 line, Obj *o, u64 group);
extern void sID_IDStaffroll_setupStaffroll(void *self, Obj *o, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 j);

Obj *func_0052e174(void *self, Obj *o, void *par, s32 unused, u64 group, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j)
{
    Obj *p = o;
    if (p) {
        if (par) {
            { void *q = par; CALL_FPTR(p->vt->f64)(p, q); }
        } else {
            void *r = func_00528b78(self, o, i, f, g);
            if (r) func_0097e030(r);
        }
        CALL_FPTR(p->vt->f70)(p, 1);
        p->flags |= 0x800;
        sUnit_addBottom(data_00ca898c, 0x12, p, group);
        CALL_FPTR(p->vt->fe4)(p);
    }
    sID_IDStaffroll_setupStaffroll(self, p, c, d, e, f, g, h, j);
    return p;
}
