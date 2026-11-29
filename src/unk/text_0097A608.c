#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; } Obj;
extern Obj *func_009bdb94(Obj *self);
extern P(void) uQnpc002_vftable;
Obj *func_0097a608(Obj *self)
{
    Obj *p = func_009bdb94(self);
    p->vt = &uQnpc002_vftable;
    return p;
}
