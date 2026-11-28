#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern Obj *initDefault_004147bc(Obj *self);
extern void *cParticleGeneratorPolygon_vftable;
Obj *func_0048f5f4(Obj *self)
{
    Obj *p = initDefault_004147bc(self);
    p->vt = &cParticleGeneratorPolygon_vftable;
    return p;
}
