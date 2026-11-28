#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern Obj *initDefault_004147bc(Obj *self);
extern void *cParticleGeneratorLight_vftable;
Obj *func_004791b4(Obj *self)
{
    Obj *p = initDefault_004147bc(self);
    p->vt = &cParticleGeneratorLight_vftable;
    return p;
}
