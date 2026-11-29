#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; } Obj;
extern Obj *func_00529398(Obj *self);
extern P(void) sID_IDArena_vftable;
Obj *func_00529e14(Obj *self)
{
    Obj *p = func_00529398(self);
    p->vt = &sID_IDArena_vftable;
    return p;
}
