#include "types.h"

typedef struct Obj { void *vt; s32 f4; } Obj;
extern void *MtDtiSelecter_vftable;

void func_002c6328(void)
{
}

Obj *func_002c632c(Obj *self)
{
    self->vt = &MtDtiSelecter_vftable;
    self->f4 = 0;
    return self;
}
