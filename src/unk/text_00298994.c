#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern Obj *init_0097e064(Obj *self);
extern void *rAppResource_vftable;
Obj *func_00298994(Obj *self)
{
    Obj *p = init_0097e064(self);
    p->vt = &rAppResource_vftable;
    return p;
}
