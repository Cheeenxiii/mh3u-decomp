#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x34]; P(void) f34; } Obj;
extern void func_0053458c(void *o, s32 a, s32 b, s32 c, s32 d);
void func_005256d4(Obj *self, s32 a, s32 b, s32 c, s32 d)
{
    if (self->f34)
        func_0053458c(self->f34, a, b, c, d);
}
