#include "types.h"

typedef unsigned char u8; typedef signed char s8; typedef int s32; typedef unsigned int u32;
typedef struct Self Self; typedef struct Obj Obj;
typedef struct { void *vt; u32 state:3; u32 rest:29; } Unit;
struct Obj { struct { void *p[12]; void (*f30)(Obj *, void *, s32, s32); void *q[3]; void (*f40)(Obj *); } *vt; Self *owner; };
struct Self { struct { void *p[80]; Unit *(*f140)(Self *, s32); } *vt; u8 pad[0x1a48]; Obj *tgt; };
extern void uEnemy_releaseParts(Self *);
static __inline s32 alive(Unit *o) { return o->state == 2 || o->state == 1; }

void func_008399c8(s32 arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    (*(s32 *)((u8 *)(temp_r0) + 0x8A4)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0x8A4)) & ~arg1);
}

void setTarget_008399e4(Self *self, Obj *t) {
    Obj **slot = &self->tgt;
    u32 i;
    if (*slot) uEnemy_releaseParts(self);
    *slot = t;
    if (t) {
        t->owner = self;
        (*slot)->vt->f40(*slot);
        (*slot)->vt->f30(*slot, self, 1, 0);
        for (i = 0; i < 2; i++) {
            Unit *u = self->vt->f140(self, (s8)i);
            if (u && alive(u)) (*slot)->vt->f30(*slot, u, 1, 0);
        }
    }
}
