#include "types.h"
#include "ptr.h"
extern P(void) data_00c3b978;
extern void func_0059070c(void *g, s32 a, s32 b);
extern void func_00590508(void *g, s32 a);
void func_00847798(void *self, s32 a, s32 b)
{
    if (b != 0) func_0059070c(data_00c3b978, a + 1, b);
    else func_00590508(data_00c3b978, a + 1);
}
