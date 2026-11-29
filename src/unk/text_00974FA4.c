#include "types.h"

typedef struct Sub Sub;
struct SubVt { void *f[54]; void (*f44)(Sub *self); };
struct Sub { struct SubVt *vt; };
typedef struct Obj { u8 pad[0x238]; Sub *sub; } Obj;
s32 lock_0010b740(s32);
s32 signal(u8 *);

void func_00974fa4(Obj *self)
{
    Sub *s = self->sub;
    if (s)
        s->vt->f44(s);
}

s32 uMovie_Player_AsyncReader_vf10(u8 *arg0);
