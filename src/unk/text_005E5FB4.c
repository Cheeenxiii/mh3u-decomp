#include "types.h"
typedef struct Sub { u8 pad[0x44]; u8 b; } Sub;
typedef struct Obj { u8 pad[0x8ea0]; Sub sub; } Obj;
static __inline u8 get(Sub *s) { return s->b; }
u8 func_005e5fb4(Obj *self)
{
    return get(&self->sub);
}
