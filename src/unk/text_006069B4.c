#include "types.h"
#include "ptr.h"
extern P(void) data_00c406a0;
extern void *func_00527adc(void *g);
extern void setVisible_00474b64(void *o, s32 v);
void func_006069b4(void *self, s32 v)
{
    void *o = func_00527adc(data_00c406a0);
    if (o) setVisible_00474b64(o, v);
}
