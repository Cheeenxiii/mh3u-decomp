#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; } Obj;
extern Obj *init_0097e064(Obj *self);
extern P(void) rAppResource_vftable;
Obj *func_00298994(Obj *self)
{
    Obj *p = init_0097e064(self);
    p->vt = &rAppResource_vftable;
    return p;
}
