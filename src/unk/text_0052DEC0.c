#include "types.h"
typedef struct Obj { u8 pad[0x9c]; void *f34; } Obj;
extern void func_0037ed84(void *o, s32 a, s32 b, s32 c, s32 d);


void func_0052dec0(Obj *self, s32 a, s32 b, s32 c, s32 d)
{
    if (self->f34)
        func_0037ed84(self->f34, a, b, c, d);
}
