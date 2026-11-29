#include "types.h"
typedef struct Sub { u8 pad[0x42]; u8 b; } Sub;
typedef struct Obj { u8 pad[0x8ea0]; Sub sub; } Obj;
static __inline void set(Sub *s, u8 v) { s->b = v; }
void func_005e655c(Obj *self, u8 v)
{
    set(&self->sub, v);
}
