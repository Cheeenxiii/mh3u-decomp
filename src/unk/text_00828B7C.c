#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad0[3]; u8 b3; u8 pad4[6]; u8 ba; u8 padb[0x31]; f32 f3c; u8 pad40[0x50]; f32 f90; f32 f94; u8 pad98[0x44]; u8 dc; u8 dd; u8 de; u8 df; u8 pade0[0x12]; u8 f2; } P;
typedef struct E { u8 pad[0x1a48]; P(P) p; } E;
typedef struct R { u8 pad[0x70]; f32 f70; } R;
extern P(void) data_00c1bff8;
extern R *func_00a33b50(void *, s32, s32);
extern void func_0082fe88(E *, s32);
extern void func_00844160(E *, s32);
extern void func_008412cc(E *);
extern void func_00827d54(E *, s32, s32, s32);
static __inline void add(P *p, f32 t, f32 k) { p->f3c += t * k; }
static __inline void act(E *self, s32 a, s32 b)
{
    if (self->p->df != 0xb) {
        func_008412cc(self);
        func_00827d54(self, a, b, 2);
    }
}
void func_00828b7c(E *self)
{
    f32 t = func_00a33b50(data_00c1bff8, self->p->b3, self->p->ba)->f70;
    if (self->p->dc == 0 || self->p->dc == 3)
        add(self->p, t, self->p->f90 * self->p->f94);
    func_0082fe88(self, 1);
    func_00844160(self, 1);
    act(self, 0, 9);
    self->p->f2 = 1;
}
