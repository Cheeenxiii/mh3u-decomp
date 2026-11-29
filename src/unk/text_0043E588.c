#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; } Obj;
extern Obj *initDefault_004147bc(Obj *self);
extern P(void) cEffectUnitGenerator_vftable;
Obj *func_0043e588(Obj *self)
{
    Obj *p = initDefault_004147bc(self);
    p->vt = &cEffectUnitGenerator_vftable;
    return p;
}
