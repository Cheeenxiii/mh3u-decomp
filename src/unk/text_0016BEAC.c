#include "types.h"

typedef struct Obj { void *vt; } Obj;
extern Obj *init_0014bec4(Obj *self);
extern void *sCollision_cSbcMoveMatrix_vftable;

void func_0016beac(void)
{
}

Obj *func_0016beb0(Obj *self)
{
    Obj *p = init_0014bec4(self);
    p->vt = &sCollision_cSbcMoveMatrix_vftable;
    return p;
}
