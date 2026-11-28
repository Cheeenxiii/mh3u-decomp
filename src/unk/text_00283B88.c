#include "types.h"
extern u8 MtFileStream_vftable[];
typedef struct { void *vt; void *f; } S;
void func_00283b88(S *self, void *f)
{
    void *v = MtFileStream_vftable;
    self->f = f;
    self->vt = v;
}
