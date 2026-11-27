#include "types.h"

extern u32 data_00b63368;
extern u32 data_00d608a0;
extern void *func_00105828(u32 *p);
extern void func_0053fc54(void *self);
extern void *func_00102cd4(void *self);

void func_0053fd34(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&data_00b63368;
    func_0053fc54(self);
    res = func_00102cd4(self);
    obj = (void **)func_00105828(&data_00d608a0);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
