#include "types.h"
typedef struct Obj { u8 pad[0x34]; void *f3f4; } Obj;
extern void func_001f110c(void *p);


void func_004df504(Obj *self)
{
    if (self->f3f4)
        func_001f110c(self->f3f4);
}
