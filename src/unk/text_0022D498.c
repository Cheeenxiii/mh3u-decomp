#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; } Obj;
extern Obj *func_0022d354(Obj *self);
extern P(void) data_00b4f640;
Obj *func_0022d498(Obj *self)
{
    Obj *p = func_0022d354(self);
    p->vt = &data_00b4f640;
    return p;
}
