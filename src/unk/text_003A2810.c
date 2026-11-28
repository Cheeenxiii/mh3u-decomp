#include "types.h"

typedef struct Obj { void *vt; } Obj;
extern Obj *init_001f56e4(Obj *self);
extern void *uIDStartMenuCI_vftable;

void func_003a2810(void)
{
}

Obj *func_003a2814(Obj *self)
{
    Obj *p = init_001f56e4(self);
    p->vt = &uIDStartMenuCI_vftable;
    return p;
}
