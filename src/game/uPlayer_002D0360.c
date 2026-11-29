#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x3d]; u8 f3d; } P;
typedef struct { u8 pad[0xd5c]; P(P) p; } S;
extern __weak void func_002d04a0(S *, s32, s32, s32, s32, s32, s32);
static __inline void req(S *self, s32 type, s32 a)
{
    func_002d04a0(self, type, 2, -1, 2, 0, a);
}
void func_002d0360(S *self, s32 a)
{
    req(self, self->p->f3d == 3 ? 0x37 : 5, a);
}
