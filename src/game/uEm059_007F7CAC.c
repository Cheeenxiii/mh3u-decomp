#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad[0x3c]; f32 f3c; } P;
typedef struct E { u8 pad[0x1a48]; P(P) p; } E;
extern void func_00852324(E *self);
extern void func_00844124(E *self);
void uEm059_vf58(E *self, u8 *a, u8 *b)
{
    *a = 0xc;
    *b = 0;
    self->p->f3c += 5000.0f;
    func_00852324(self);
    func_00844124(self);
}
