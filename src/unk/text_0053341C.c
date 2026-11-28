#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern Obj *func_00529398(Obj *self);
extern void *sID_IDResult_vftable;
Obj *func_0053341c(Obj *self)
{
    Obj *p = func_00529398(self);
    p->vt = &sID_IDResult_vftable;
    return p;
}
