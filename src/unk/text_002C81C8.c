#include "types.h"
typedef struct Sub { void *p; } Sub;
typedef struct Obj { u8 pad[0x85f4]; Sub sub; } Obj;
static __inline void *get(Sub *s) { return s->p; }
void *func_002c81c8(Obj *self)
{
    return get(&self->sub);
}
