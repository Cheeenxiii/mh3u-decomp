#include "types.h"
typedef struct Sub { u8 pad[0x38]; s32 f38; } Sub;
typedef struct S { u8 pad[0x8ea0]; Sub sub; } S;
static __inline void set(Sub *s, s32 v) { s->f38 = v; }
void func_005de4e8(S *self, s32 v)
{
    set(&self->sub, v);
}
