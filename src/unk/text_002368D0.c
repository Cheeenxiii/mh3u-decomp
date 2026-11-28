#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern void *data_00b4f738;
void initVtable(Obj *self)
{
    self->vt = &data_00b4f738;
}
