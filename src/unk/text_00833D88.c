#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x68]; f32 f68; u8 pad2[0xd9 - 0x6c]; u8 fd9; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } S;
static __inline void set(P **pp, f32 v) { (*pp)->f68 = v; (*pp)->fd9 = 1; }
void func_00833d88(S *self, f32 v)
{
    set(&self->p, v);
}
