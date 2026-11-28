#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern Obj *func_009bdb94(Obj *self);
extern void *uQnpc001_vftable;
Obj *func_00979a28(Obj *self)
{
    Obj *p = func_009bdb94(self);
    p->vt = &uQnpc001_vftable;
    return p;
}
