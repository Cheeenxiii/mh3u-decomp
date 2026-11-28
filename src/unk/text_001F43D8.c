#include "types.h"

typedef struct Sub Sub;
struct SubVt { void *f[17]; void (*f44)(Sub *self); };
struct Sub { struct SubVt *vt; };
typedef struct Obj { u8 pad[0x50]; Sub *sub; } Obj;

void func_001f43d8(void)
{
}

void func_001f43dc(Obj *self)
{
    Sub *s = self->sub;
    if (s)
        s->vt->f44(s);
}
