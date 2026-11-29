#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; } Obj;
extern Obj *initDefault_004147bc(Obj *self);
extern P(void) cParticleGeneratorPolygon_vftable;
Obj *func_0048f5f4(Obj *self)
{
    Obj *p = initDefault_004147bc(self);
    p->vt = &cParticleGeneratorPolygon_vftable;
    return p;
}
