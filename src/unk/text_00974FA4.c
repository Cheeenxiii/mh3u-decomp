#include "types.h"
#include "ptr.h"

typedef struct Sub Sub;
typedef void FnF44(Sub *self);
struct SubVt { P(void) f[54]; FPTR(FnF44) f44; };
struct Sub { P(struct SubVt) vt; };
typedef struct Obj { u8 pad[0x238]; P(Sub) sub; } Obj;
s32 lock_0010b740(s32);
s32 signal(u8 *);

void func_00974fa4(Obj *self)
{
    Sub *s = self->sub;
    if (s)
        CALL_FPTR(s->vt->f44)(s);
}

s32 uMovie_Player_AsyncReader_vf10(u8 *arg0);
