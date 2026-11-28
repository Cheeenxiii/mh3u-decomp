#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern Obj *initDefault_004147bc(Obj *self);
extern void *cParticleGeneratorLightShaft_vftable;
Obj *func_004d51d0(Obj *self)
{
    Obj *p = initDefault_004147bc(self);
    p->vt = &cParticleGeneratorLightShaft_vftable;
    return p;
}
