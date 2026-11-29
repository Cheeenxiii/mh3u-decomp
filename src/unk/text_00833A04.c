#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x37f]; u8 f37f; u8 f380; u8 pad2[3]; f32 f384; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } S;
void func_00833a04(S *self, u32 a, u32 b)
{
    P **pp = &self->p;
    if ((*pp)->f37f == a && (*pp)->f380 == b) return;
    (*pp)->f37f = a;
    (*pp)->f380 = b;
    (*pp)->f384 = 0.0f;
}
