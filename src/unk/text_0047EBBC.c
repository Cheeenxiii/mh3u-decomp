#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern Obj *initDefault_004147bc(Obj *self);
extern void *cParticleGeneratorModel_vftable;
Obj *func_0047ebbc(Obj *self)
{
    Obj *p = initDefault_004147bc(self);
    p->vt = &cParticleGeneratorModel_vftable;
    return p;
}
