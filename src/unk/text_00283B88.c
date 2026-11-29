#include "types.h"
#include "ptr.h"
extern u8 MtFileStream_vftable[];
typedef struct { P(void) vt; P(void) f; } S;
void func_00283b88(S *self, void *f)
{
    void *v = MtFileStream_vftable;
    self->f = f;
    self->vt = v;
}
