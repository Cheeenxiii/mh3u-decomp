#include "types.h"
#include "ptr.h"

typedef struct Sub Sub;
typedef void FnF44(Sub *self);
struct SubVt { P(void) f[17]; FPTR(FnF44) f44; };
struct Sub { P(struct SubVt) vt; };
typedef struct Obj { u8 pad[0x50]; P(Sub) sub; } Obj;

s32 func_001f43d0(u8 *arg0) {
    return (LD(s32, arg0, 0x4C));
}

void func_001f43d8(void)
{
}

void func_001f43dc(Obj *self)
{
    Sub *s = self->sub;
    if (s)
        CALL_FPTR(s->vt->f44)(s);
}
