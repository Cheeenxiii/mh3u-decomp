#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern Obj *func_0022d354(Obj *self);
extern void *data_00b4f640;
Obj *func_0022d498(Obj *self)
{
    Obj *p = func_0022d354(self);
    p->vt = &data_00b4f640;
    return p;
}
