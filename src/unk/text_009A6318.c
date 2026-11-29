#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; } Obj;
extern Obj *init_00537520(Obj *self);
extern P(void) uIDCommon_vftable;
Obj *func_009a6318(Obj *self)
{
    Obj *p = init_00537520(self);
    p->vt = &uIDCommon_vftable;
    return p;
}
