#include "types.h"
#include "ptr.h"

extern u16 func_00a37b3c(void *p);
typedef float f32;
typedef struct { char pad[0x814]; f32 f814; char pad2[0xc]; f32 f824; } P;
typedef struct { char pad[0x1a48]; P(P) p; } S;
extern void uPlayer_updateMotionSpeed(S *, f32);

u16 func_0083cbf4(u8 *p)
{
    return func_00a37b3c(p + 0x228);
}

void func_0083cbfc(S *self, f32 v)
{
    self->p->f824 = v;
    uPlayer_updateMotionSpeed(self, self->p->f814 * v);
}
