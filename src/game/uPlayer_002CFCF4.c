#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x3d]; u8 k; } I;
typedef struct { u8 pad[0xd5c]; P(I) i; } T;
extern void func_002d04a0(T *, s32, s32, s32, s32, s32, s32);
static __inline void req(T *self, s32 type, s32 a) { func_002d04a0(self, type, 2, 1, 2, 1, a); }
void func_002cfcf4(T *self, s32 a)
{
    req(self, self->i->k == 3 ? 0x21 : 0xd, a);
}
