#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; } Obj;
extern Obj *initDefault_004147bc(Obj *self);
extern P(void) cParticleGeneratorLensFlare_vftable;
Obj *func_0049ee78(Obj *self)
{
    Obj *p = initDefault_004147bc(self);
    p->vt = &cParticleGeneratorLensFlare_vftable;
    return p;
}
