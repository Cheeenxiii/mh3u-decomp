#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern Obj *func_009bdb94(Obj *self);
extern void *uQnpc002_vftable;
Obj *func_0097a608(Obj *self)
{
    Obj *p = func_009bdb94(self);
    p->vt = &uQnpc002_vftable;
    return p;
}
