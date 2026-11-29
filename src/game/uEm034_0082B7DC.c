#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad[0xdf]; u8 fdf; u8 pad2[0xf2 - 0xe0]; u8 ff2; } P;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
extern void func_0082fe88(S *self, s32 a);
extern void func_008412cc(S *self);
extern void func_00827d54(S *self, s32 a, s32 b, s32 c);
static __inline void act(S *self, s32 a, s32 b)
{
    if (self->p->fdf != 0xb) {
        func_008412cc(self);
        func_00827d54(self, a, b, 2);
    }
}
void func_0082b7dc(S *self)
{
    func_0082fe88(self, 3);
    act(self, 0, 6);
    self->p->ff2 = 1;
}
