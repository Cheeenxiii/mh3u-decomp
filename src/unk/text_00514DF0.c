#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; } Obj;
extern Obj *initDefault_004147bc(Obj *self);
extern P(void) cParticleGeneratorPolygonStrip_vftable;
Obj *func_00514df0(Obj *self)
{
    Obj *p = initDefault_004147bc(self);
    p->vt = &cParticleGeneratorPolygonStrip_vftable;
    return p;
}
