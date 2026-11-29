#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; } Obj;
extern Obj *func_009bdb94(Obj *self);
extern P(void) uQnpc001_vftable;
Obj *func_00979a28(Obj *self)
{
    Obj *p = func_009bdb94(self);
    p->vt = &uQnpc001_vftable;
    return p;
}
