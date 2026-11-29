#include "ptr.h"
typedef float f32; typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef short s16;
typedef struct { u8 pad[0x8c]; u32 f8c; u8 pad2[0x8b1]; u8 f941; u8 pad3[6]; f32 f948; u8 pad4[0x12]; u8 f95e; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } S;
typedef struct { u8 pad[0x3c]; P(s16) f3c; } R;
extern R *func_0084d3d0(S *self);
static __inline void setb(u8 *f) { if (!(*f & 1)) *f |= 1; }
static __inline void setb2(u8 *f) { u8 v = *f; if (!(v & 1)) *f = v | 1; }
void uCharacter_setShowJointNo(S *self, s32 n)
{
    P **pp = &self->p;
    P *p = *pp;
    P *q;
    if (!(p->f8c & 1) || (p->f8c & 0x80000)) p->f941 = 0;
    (*pp)->f941 = n;
    q = *pp;
    switch (n) {
    case 2: {
        R *rr = func_0084d3d0(self); s16 *r = rr->f3c;
        if (!((*pp)->f95e & 1)) (*pp)->f95e |= 1;
        if (r) (*pp)->f948 = (f32)*r; else (*pp)->f948 = 3600.0f;
        break;
    }
    case 0:
        if (q->f95e & 1) { u8 *f = &q->f95e; *f &= ~1; }
        break;
    }
}
