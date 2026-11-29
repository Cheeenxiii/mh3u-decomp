#include "types.h"
typedef struct Obj { u8 pad[0xdc]; void *f3f4; } Obj;
extern void buildRenderList(void *p);


void func_00487d24(Obj *self)
{
    if (self->f3f4)
        buildRenderList(self->f3f4);
}
