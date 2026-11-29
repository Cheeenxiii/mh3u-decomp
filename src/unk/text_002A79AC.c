#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x5c]; u32 f5c; u32 f60; } T;
typedef struct { u8 pad[0x24]; P(T) t; } S;
typedef union { struct { u32 rest:27; u32 v:5; } b; u32 w; } U;
extern void func_0056420c(T *, s32);
static __inline void mk(T *t, u32 c, u32 b) { U u; u32 y; u.w = 0; y = c >> 8; u.b.v = b; t->f60 = y; t->f5c = u.b.v; }
T *func_002a79ac(S *self, s32 a, u32 b, u32 c)
{
    T *t = self->t;
    U u;
    func_0056420c(t, a);
    mk(t, c, b);
    return t;
}
