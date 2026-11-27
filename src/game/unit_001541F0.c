#include "types.h"

extern u32 data_00b4cfa0;
extern u32 data_00d8afac;
extern void *func_00105828(u32 *p);
extern void func_0015364c(void *self);
extern void *func_0097e108(void *self);

void func_001541f0(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&data_00b4cfa0;
    func_0015364c(self);
    res = func_0097e108(self);
    obj = (void **)func_00105828(&data_00d8afac);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
