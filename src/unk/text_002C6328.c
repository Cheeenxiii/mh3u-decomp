#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; s32 f4; } Obj;
extern P(void) MtDtiSelecter_vftable;

void func_002c6328(void)
{
}

Obj *func_002c632c(Obj *self)
{
    self->vt = &MtDtiSelecter_vftable;
    self->f4 = 0;
    return self;
}
