#include "types.h"

typedef struct Sub Sub;
struct SubVt { void *f[6]; void (*f44)(Sub *self); };
struct Sub { struct SubVt *vt; };
typedef struct Obj { u8 pad[0x64]; Sub *sub; } Obj;
s32 lock_0010b740(s32);
s32 signal(u8 *);

void func_005af1b0(Obj *self)
{
    Sub *s = self->sub;
    if (s)
        s->vt->f44(s);
}

s32 uMovie_Player_AsyncReader_vf10(u8 *arg0);
