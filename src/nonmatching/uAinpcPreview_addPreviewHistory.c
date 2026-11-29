/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct Ent { u16 a; u16 b; } Ent;
typedef struct Sub { u8 pad[0x7e]; u16 f7e; } Sub;
typedef struct Pv { u8 pad0[0x3da]; Ent e[1]; u8 pad1[0x2c]; u16 idx; u8 pad2[0x800 - 0x40c]; Sub sub; } Pv;
typedef struct Obj { u8 pad[0xd5c]; P(Pv) p; } Obj;
static __inline void setf7e(Sub *s, u16 v) { s->f7e = v; }
static __inline void bump(Pv *p)
{
    u16 n = p->idx + 1;
    p->idx = n;
    if (n >= 8)
        p->idx = 0;
}
void uAinpcPreview_addPreviewHistory(Obj *self, u16 v)
{
    Pv **pp = &self->p;
    (*pp)->sub.f7e = v;
    (*pp)->e[(*pp)->idx].a = v;
    (*pp)->e[(*pp)->idx].b = 1;
    bump(*pp);
}
