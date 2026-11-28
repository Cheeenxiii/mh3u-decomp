#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern Obj *initDefault_004147bc(Obj *self);
extern void *cEffectUnitGenerator_vftable;
Obj *func_0043e588(Obj *self)
{
    Obj *p = initDefault_004147bc(self);
    p->vt = &cEffectUnitGenerator_vftable;
    return p;
}
