#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; } Obj;
extern Obj *initDefault_004147bc(Obj *self);
extern P(void) cParticleGeneratorBillboard_vftable;
Obj *func_0049db9c(Obj *self)
{
    Obj *p = initDefault_004147bc(self);
    p->vt = &cParticleGeneratorBillboard_vftable;
    return p;
}
