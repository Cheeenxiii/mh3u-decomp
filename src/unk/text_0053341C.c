#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; } Obj;
extern Obj *func_00529398(Obj *self);
extern P(void) sID_IDResult_vftable;
Obj *func_0053341c(Obj *self)
{
    Obj *p = func_00529398(self);
    p->vt = &sID_IDResult_vftable;
    return p;
}
