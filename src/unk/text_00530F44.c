#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x98]; P(void) f34; } Obj;
extern void func_009a55b0(void *o, s32 a, s32 b, s32 c, s32 d);


void func_00530f44(Obj *self, s32 a, s32 b, s32 c, s32 d)
{
    if (self->f34)
        func_009a55b0(self->f34, a, b, c, d);
}
