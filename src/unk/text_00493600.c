#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern Obj *initDefault_004147bc(Obj *self);
extern void *cParticleGeneratorTexline_vftable;
Obj *func_00493600(Obj *self)
{
    Obj *p = initDefault_004147bc(self);
    p->vt = &cParticleGeneratorTexline_vftable;
    return p;
}
