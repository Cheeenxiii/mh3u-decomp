#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; } Obj;
extern P(void) data_00b70ca0;
extern s32 data_00cb9094;

void func_004efd44(Obj *self)
{
    self->vt = &data_00b70ca0;
}

void setFlag_004efd54(s32 arg0) {
    data_00cb9094 |= arg0;
}

void clearFlags_004efd6c(s32 arg0) {
    data_00cb9094 &= ~arg0;
}
