#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; } Obj;
extern Obj *initDefault_004147bc(Obj *self);
extern P(void) cParticleGeneratorCustom_vftable;
Obj *func_004811fc(Obj *self)
{
    Obj *p = initDefault_004147bc(self);
    p->vt = &cParticleGeneratorCustom_vftable;
    return p;
}
