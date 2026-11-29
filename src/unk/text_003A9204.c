#include "types.h"
#include "ptr.h"

extern u8 data_00b6e5f0[];
typedef struct { P(void) vt; P(void) f; } S;

void func_003a9204(void)
{
}

void func_003a9208(S *self, void *f)
{
    void *v = data_00b6e5f0;
    self->f = f;
    self->vt = v;
}
