typedef unsigned char u8;
typedef unsigned int u32;
typedef struct S S;
struct Vt { void *f[38]; void (*vf38)(S *, void *, int); };
typedef struct { char pad[0x28]; u8 on; } Sub;
struct S { struct Vt *vt; char pad[0x294]; u32 fl; char pad2[0x1c]; void *f2b8; char pad3[0x44]; Sub s; };
extern void func_00388dd8(S *self);
extern void func_00387f30(S *self);


void uIDPanelButtonExchangeTopMenu_vf73(S *self)
{
    Sub *s = &self->s;
    if (!s->on && self->f2b8) self->vt->vf38(self, self->f2b8, 1);
    if (self->fl & 1) return;
    if (s->on) func_00388dd8(self);
    else func_00387f30(self);
}
