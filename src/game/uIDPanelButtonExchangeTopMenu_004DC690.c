#include "types.h"
#include "ptr.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef struct S S;
typedef void FnVf38(S *, void *, int);
struct Vt { P(void) f[38]; FPTR(FnVf38) vf38; };
typedef struct { char pad[0x28]; u8 on; } Sub;
struct S { P(struct Vt) vt; char pad[0x294]; u32 fl; char pad2[0x1c]; P(void) f2b8; char pad3[0x44]; Sub s; };
extern void func_00388dd8(S *self);
extern void func_00387f30(S *self);
typedef struct {
    s32 sp0;
    s32 sp4;
} Args;
typedef struct Obj { P(void) vt; } Obj;
extern Obj *initState_00389498(Obj *self);
extern P(void) uIDPanelButtonArrow_vftable;

void uIDPanelButtonExchangeTopMenu_vf73(S *self)
{
    Sub *s = &self->s;
    if (!s->on && self->f2b8) CALL_FPTR(self->vt->vf38)(self, self->f2b8, 1);
    if (self->fl & 1) return;
    if (s->on) func_00388dd8(self);
    else func_00387f30(self);
}

typedef s32 VFn49(void **, Args *);
void func_004dc6fc(void **arg0) {
    Args a;

    a = LD(Args, arg0, 0x240);
    VCALL(arg0, 0x49, VFn49)(arg0, &a);
}

Obj *func_0043468c(Obj *self);
