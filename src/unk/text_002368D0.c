#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; } Obj;
extern P(void) data_00b4f738;
void initVtable(Obj *self)
{
    self->vt = &data_00b4f738;
}
