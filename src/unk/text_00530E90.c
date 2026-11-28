#include "types.h"
typedef struct Obj { u8 pad[0x84]; void *f34; } Obj;
extern void uIDCommonPauch_setPouchItem(void *o, s32 a, s32 b, s32 c, s32 d);


void func_00530e90(Obj *self, s32 a, s32 b, s32 c, s32 d)
{
    if (self->f34)
        uIDCommonPauch_setPouchItem(self->f34, a, b, c, d);
}
