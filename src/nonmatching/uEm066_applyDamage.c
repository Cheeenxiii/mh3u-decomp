/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct { f32 x, y, z, w; } V3;
typedef struct { u8 pad[0x38]; V3 v38; u8 p1[0x84 - 0x48]; s32 f84; s32 f88; u8 p2[0x288 - 0x8c]; V3 v288; u8 p3[0x2ac - 0x298]; s32 f2ac; u8 p4[0x3f6 - 0x2b0]; u8 f3f6; u8 f3f7; } P;
typedef struct S S;
typedef void FnF138(S *, void *, s32);
struct Vt { P(void) f[78]; FPTR(FnF138) f138; };
struct S { P(struct Vt) vt; u8 pad[0xc68 - 4]; f32 fc68; u8 p2[0x1a48 - 0xc6c]; P(P) p; };
extern void uEm041_rotatePos(V3 *v, u32 a);
extern s32 calcAngleU16(V3 *v);
extern s32 calcAngle_00584cd8(V3 *a, V3 *b);
extern s32 func_00844698(S *self, void *a, s32 ang, s32 fl);
extern void uEm066_applyDamage_0083d800(S *self, s32 *t, s32 ang, s32 r);
static __inline void vsub(V3 *o, const V3 *a, const V3 *b) { o->z = a->z - b->z; o->x = a->x - b->x; o->y = a->y - b->y; }
static __inline void vsub2(V3 *o, const V3 *a, const V3 *b) { f32 x = a->x - b->x; f32 y = a->y - b->y; f32 z = a->z - b->z; o->z = z; o->x = x; o->y = y; }
void uEm066_applyDamage(S *self, void *a, s32 mode, u8 fl, s32 ofs)
{
    P **pp = &self->p;
    P *p;
    s32 r;
    (*pp)->f3f6 = 0;
    (*pp)->f3f7 = fl;
    p = *pp;
    if (fl & 0x20) {
        V3 d;
        V3 *s = &p->v288;
        d.w = 0.0f;
        { const V3 *b = &(*pp)->v38; f32 x, y, z; z = s->z; x = s->x; y = s->y; x -= b->x; z -= b->z; y -= b->y; d.z = z; d.x = x; d.y = y; }
        uEm041_rotatePos(&d, (u16)-(*pp)->f84);
        (*pp)->f2ac = calcAngleU16(&d);
    } else {
        (*pp)->f2ac = calcAngle_00584cd8(&p->v38, &p->v288);
    }
    if (mode == 1) (*pp)->f2ac += 0x8000;
    else if (mode == 2) (*pp)->f2ac = 0;
    { s32 v = (*pp)->f2ac; v += ofs; (*pp)->f2ac = v;
    ofs = (s16)(v - (((*pp)->f3f7 & 0x20) ? (*pp)->f88 : (*pp)->f84)); }
    CALL_FPTR(self->vt->f138)(self, a, ofs);
    r = func_00844698(self, a, ofs, (*pp)->f3f7);
    if (r) {
        if ((*pp)->f3f7 & 0x20) uEm066_applyDamage_0083d800(self, &(*pp)->f88, ofs, r);
        else uEm066_applyDamage_0083d800(self, &(*pp)->f84, ofs, r);
    }
    if ((*pp)->f3f6 && !((*pp)->f3f7 & 8)) self->fc68 = 1.0f;
}
