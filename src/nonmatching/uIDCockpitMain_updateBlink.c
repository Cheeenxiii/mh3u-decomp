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
    u8 p2[0x10]; FPTR(FnF108) f160;
} Vt;
struct O { P(Vt) vt; };
typedef struct { u8 pad[0x14]; f32 dt; u8 p0[0x1e4]; P(O) o; u8 p1[0xe0]; s32 f2e0; u8 p2[0x2c]; f32 f310; } S;
typedef struct { u8 pad[0x3e]; u8 f3e; u8 p1[0x669]; u8 f6a8; u8 f6a9; } P;
static __inline f32 clamp(f32 v, f32 lo, f32 hi) { if (v < lo) return lo; if (v > hi) return hi; return v; }
static __inline Col *setc(Col *c, u8 r, u8 g, u8 b, u8 a) { c->r = r; c->g = g; c->b = b; c->a = a; return c; }
static __inline f32 clamp2(f32 v, f32 lo, f32 hi) { if (v < lo) v = lo; else if (v > hi) v = hi; return v; }
static __inline void sc(O *o, s32 a, s32 b, u8 r, u8 g, u8 bb, u8 al) { Col c; c.r = r; c.g = g; c.b = bb; c.a = al; CALL_FPTR(o->vt->f14c)(o, a, b, &c); }
static __inline f32 sat(f32 v) { if (v < 0.0f) v = 0.0f; else if (v > 1.0f) v = 1.0f; return v; }
static __inline f32 sat2(f32 v) { if (v < 0.0f) return 0.0f; if (v > 1.0f) return 1.0f; return v; }
static __inline f32 cl3(f32 v, f32 lo, f32 hi) { if (v < lo) v = lo; else if (v > hi) v = hi; return v; }
static __inline f32 cl4(f32 v, f32 lo, f32 hi) { if (v < lo) return lo; if (v > hi) return hi; return v; }
static __inline f32 mx(f32 a, f32 b) { return a > b ? a : b; }
void uIDCockpitMain_updateBlink(S *self, P *p)
{
    if (self->f310 == 0.0f) {
        if (self->o == 0) return;
        if (p->f3e == 7 && p->f6a8 != 0) {
            Col c;
            f32 r = (f32)p->f6a8 / (f32)p->f6a9;
            if (r < 0.0f) r = 0.0f; else if (r > 1.0f) r = 1.0f;
            CALL_FPTR(self->o->vt->f160)(self->o, 0xe, 0, (s32)((f32)self->f2e0 * r));
            { O *o = self->o; c.r = 0xc5; c.g = 0xa; c.b = 0x83; c.a = 0xff; CALL_FPTR(o->vt->f14c)(o, 0xe, 0, &c); }
            CALL_FPTR(self->o->vt->f108)(self->o, 0xe, 1, 0);
            CALL_FPTR(self->o->vt->f108)(self->o, 0xb, 1, 0);
            CALL_FPTR(self->o->vt->f108)(self->o, 0xc, 1, 0);
            CALL_FPTR(self->o->vt->f108)(self->o, 0xd, 1, 0);
        } else {
            CALL_FPTR(self->o->vt->f108)(self->o, 0xe, 0, 0);
            CALL_FPTR(self->o->vt->f108)(self->o, 0xb, 0, 0);
            CALL_FPTR(self->o->vt->f108)(self->o, 0xc, 0, 0);
            CALL_FPTR(self->o->vt->f108)(self->o, 0xd, 0, 0);
        }
    } else {
        self->f310 -= self->dt * 0.5f;
        self->f310 = self->f310 > 0.0f ? self->f310 : 0.0f;
    }
}
