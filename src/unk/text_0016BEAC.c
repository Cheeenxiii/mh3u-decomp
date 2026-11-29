#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; } Obj;
extern Obj *init_0014bec4(Obj *self);
extern P(void) sCollision_cSbcMoveMatrix_vftable;

void func_0016beac(void)
{
}

Obj *func_0016beb0(Obj *self)
{
    Obj *p = init_0014bec4(self);
    p->vt = &sCollision_cSbcMoveMatrix_vftable;
    return p;
}
