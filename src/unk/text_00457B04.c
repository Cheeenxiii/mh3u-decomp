#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern Obj *init_002d8ef8(Obj *self);
extern void *cParticleNodeInfinite_vftable;
Obj *func_00457b04(Obj *self)
{
    Obj *p = init_002d8ef8(self);
    p->vt = &cParticleNodeInfinite_vftable;
    return p;
}
