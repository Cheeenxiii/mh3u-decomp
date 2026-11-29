#include "types.h"
#include "ptr.h"
typedef struct S { P(void) vt; P(void) p; } S;
extern u8 func_00874218[];
void func_00873fa4(S *self, void *p)
{
    if (p == 0) p = func_00874218;
    self->p = p;
}
