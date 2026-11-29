#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32; typedef float f32; typedef unsigned char u8; typedef int s32;
typedef struct { u32 r:8; u32 g:8; u32 b:8; u32 a:8; } Col;
typedef struct { f32 x, y, z, w; } V4;
typedef struct O O;
typedef void FnF20(O *, V4 *);
typedef struct { P(void) pad[8]; FPTR(FnF20) f20; } OVt;
struct O { P(OVt) vt; u8 pad[0x14]; u32 lo:23; u32 id:8; u32 hi:1; };
typedef struct Self Self;
typedef void FnFa4(Self *, u32, f32);
typedef struct { P(void) pad[0x29]; FPTR(FnFa4) fa4; } Vt;
struct Self { P(Vt) vt; u8 pad[0xec]; P(void) f0; P(void *) tbl; u32 n; };
static __inline void set(V4 *o, f32 x, f32 y, f32 z, f32 w) { V4 t; t.x = x; t.z = z; t.y = y; t.w = w; *o = t; }
static __inline V4 *toF(V4 *v, const Col *p) {
 Col c = *p;
 f32 k = 1.0f / 255.0f;
 set(v, (f32)c.r * k, (f32)c.g * k, (f32)c.b * k, (f32)c.a * k);
 return v;
}
extern O *func_00194c68(Self *, u32);
void setPartsColor(Self *self, u32 id, Col *c) {
    u32 i, n;
    Self *s = self;
    if (self->f0 == 0) return;
    n = self->n;
    for (i = 0; i < n; i++) {
        O *o = func_00194c68(self, i);
        if (o == 0) continue;
        if (o->id != id) continue;
        {
            V4 v;
            CALL_FPTR(o->vt->f20)(o, toF(&v, c));
        }
        CALL_FPTR(self->vt->fa4)(self, i, (f32)c->a * (1.0f / 255.0f));
    }
}
