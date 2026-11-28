#include "types.h"
typedef struct S { void *vt; void *p; } S;
extern u8 data_00873320[];
void func_008730d4(S *self, void *p)
{
    if (p == 0) p = data_00873320;
    self->p = p;
}
