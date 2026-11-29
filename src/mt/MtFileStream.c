#include "types.h"

typedef struct Sub Sub;
struct SubVt { void *f[17]; void (*f44)(Sub *self); };
struct Sub { struct SubVt *vt; };
typedef struct Obj { u8 pad[0x4]; Sub *sub; } Obj;



void func_002839a8(Obj *self)
{
    Sub *s = self->sub;
    if (s)
        s->vt->f44(s);
}
