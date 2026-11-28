#include "types.h"
typedef struct S { void *vt; void *p; } S;
extern u8 func_00874218[];
void func_00873fa4(S *self, void *p)
{
    if (p == 0) p = func_00874218;
    self->p = p;
}
