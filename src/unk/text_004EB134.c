#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; } Obj;
extern P(void) data_00b70b30;
void func_004eb134(Obj *self)
{
    self->vt = &data_00b70b30;
}
