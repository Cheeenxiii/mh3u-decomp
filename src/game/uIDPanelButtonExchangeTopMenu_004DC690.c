#include "types.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef struct S S;
struct Vt { void *f[38]; void (*vf38)(S *, void *, int); };
typedef struct { char pad[0x28]; u8 on; } Sub;
struct S { struct Vt *vt; char pad[0x294]; u32 fl; char pad2[0x1c]; void *f2b8; char pad3[0x44]; Sub s; };
extern void func_00388dd8(S *self);
extern void func_00387f30(S *self);
typedef struct {
    s32 sp0;
    s32 sp4;
} Args;
typedef struct Obj { void *vt; } Obj;
extern Obj *initState_00389498(Obj *self);
extern void *uIDPanelButtonArrow_vftable;

void uIDPanelButtonExchangeTopMenu_vf73(S *self)
{
    Sub *s = &self->s;
    if (!s->on && self->f2b8) self->vt->vf38(self, self->f2b8, 1);
    if (self->fl & 1) return;
    if (s->on) func_00388dd8(self);
    else func_00387f30(self);
}

void func_004dc6fc(void **arg0) {
    Args a;

    a = *(Args *)((u8 *)arg0 + 0x240);
    (*(s32 (**)(void **, Args *))((u8 *)(*arg0) + 0x124))(arg0, &a);
}

Obj *func_0043468c(Obj *self);
