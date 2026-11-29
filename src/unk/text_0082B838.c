#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad[3]; u8 f3; u8 pad1[6]; u8 fa; u8 pad2[0x3c - 0xb]; f32 f3c; u8 pad3[0x90 - 0x40]; f32 f90; f32 f94;
    u8 pad4[0xdc - 0x98]; u8 fdc; u8 fdd, fde; u8 fdf; u8 pad5[0xf2 - 0xe0]; u8 ff2; } P;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
typedef struct D { u8 pad[0x70]; f32 f70; } D;
extern P(void) data_00c1bff8;
extern D *func_00a33b50(void *g, u8 a, u8 b);
extern void func_0082fe88(S *self, s32 a);
extern void func_00844160(S *self, s32 a);
extern void func_008412cc(S *self);
extern void func_00827d54(S *self, s32 a, s32 b, s32 c);
static __inline void act(S *self, s32 a, s32 b)
{
    if (self->p->fdf != 0xb) {
        func_008412cc(self);
        func_00827d54(self, a, b, 2);
    }
}
static __inline D *getd(S *self) { return func_00a33b50(data_00c1bff8, self->p->f3, self->p->fa); }
static __inline void addf(P *p, f32 t, f32 k) { p->f3c += t * k; }
void func_0082b838(S *self)
{
    f32 f = getd(self)->f70;
    if (self->p->fdc == 0 || self->p->fdc == 3)
        addf(self->p, f, self->p->f90 * self->p->f94);
    func_0082fe88(self, 1);
    func_00844160(self, 2);
    act(self, 0, 8);
    self->p->ff2 = 1;
}
