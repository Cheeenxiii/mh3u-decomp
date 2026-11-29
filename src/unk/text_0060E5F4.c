#include "types.h"
#include "ptr.h"
extern P(void) data_00c406a0;
extern void *func_00527adc(void *g);
extern void func_004748a4(void *o, s32 v);
void func_0060e5f4(void *self, s32 v)
{
    void *o = func_00527adc(data_00c406a0);
    if (o) func_004748a4(o, v);
}
