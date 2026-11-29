#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef int s32; typedef unsigned int u32; typedef unsigned char u8; typedef signed char s8; typedef float f32;
typedef struct { u8 r, g, b, a; } Col;
typedef struct O O;
typedef void FnF14c(O *, s32, s32, Col *);
typedef void FnF108(O *, s32, s32, s32);
typedef struct {
    u8 p0[0x108]; FPTR(FnF108) f108;
    u8 p1[0x40]; FPTR(FnF14c) f14c;
} Vt;
struct O { P(Vt) vt; };
typedef struct { u8 pad[0x1f8]; P(O) o; u8 p1[0x10]; f32 f20c; } S;
typedef struct { u8 pad[0xaf3]; u8 faf3; } P;
typedef struct { u8 pad[0x2b]; s8 f2b; } G;
void *func_008959c0(void *, s32);
s32 func_00a3a450(void *, s32);
extern P(G) data_00c3b978;
extern P(void) data_00c40738;
extern f32 data_00d61378[];
static __inline f32 fsin(f32 a)
{
    union { f32 f; u32 u; } v;
    v.f = a * 651.8986206054688f + 12582912.0f;
    return data_00d61378[v.u & 0xfff];
}
static __inline void setc(Col *c, u8 r, u8 g, u8 b, u8 a) { c->r = r; c->g = g; c->b = b; c->a = a; }
void uIDCockpitMain_updateGaugeColor(S *self, P *p)
{
    Col tbl[7];
    Col c;
    void *pl = func_008959c0(data_00c40738, data_00c3b978->f2b);
    if (pl == 0) return;
    CALL_FPTR(self->o->vt->f108)(self->o, 0x1f, p->faf3 >= 2, 0);
    CALL_FPTR(self->o->vt->f108)(self->o, 0x20, p->faf3 == 1, 0);
    CALL_FPTR(self->o->vt->f108)(self->o, 0x21, p->faf3 == 0, 0);
    setc(&tbl[0], 0xc5, 0xf, 0x3a, 0xff);
    setc(&tbl[1], 0xe8, 0x52, 0x18, 0xff);
    setc(&tbl[2], 0xe9, 0xbe, 0x32, 0xff);
    setc(&tbl[3], 0x64, 0xdf, 0x0, 0xff);
    setc(&tbl[4], 0x30, 0x68, 0xee, 0xff);
    setc(&tbl[5], 0xf0, 0xf0, 0xf0, 0xff);
    setc(&tbl[6], 0xf0, 0x88, 0xf0, 0xff);
    c = tbl[p->faf3 < 7 ? p->faf3 : 6];
    c.a = (u8)(u32)((fsin(self->f20c * 0.05235987901687622f) + 1.0f) * 0.5f * 255.0f);
    CALL_FPTR(self->o->vt->f14c)(self->o, 0x22, 0, &c);
    if (func_00a3a450(pl, 0x300)) CALL_FPTR(self->o->vt->f108)(self->o, 0x23, 1, 0);
    else CALL_FPTR(self->o->vt->f108)(self->o, 0x23, 0, 0);
}
