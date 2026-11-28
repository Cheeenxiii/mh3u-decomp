#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern Obj *func_00529398(Obj *self);
extern void *sID_IDArena_vftable;
Obj *func_00529e14(Obj *self)
{
    Obj *p = func_00529398(self);
    p->vt = &sID_IDArena_vftable;
    return p;
}
