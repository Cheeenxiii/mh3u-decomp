#include "types.h"
#include "ptr.h"

typedef unsigned char u8; typedef int s32;
typedef struct { char pad[0x398]; u8 fl; } Self;
typedef struct Obj { u8 pad[0x2c]; P(void) f3f4; } Obj;
extern void func_00530ee0(void *p);

void func_00527a4c(Self *self, s32 a, s32 b) {
    if (a == 0) self->fl &= ~3;
    else if (b) self->fl |= 2;
    else self->fl |= 1;
}

void func_00527a78(Obj *self)
{
    if (self->f3f4)
        func_00530ee0(self->f3f4);
}
