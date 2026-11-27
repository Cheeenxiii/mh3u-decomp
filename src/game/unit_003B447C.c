#include "types.h"

extern u32 data_00b57708;
extern u32 data_00cba1d0;
extern void *func_00105828(u32 *p);
extern void func_003b40ac(void *self);
extern void *func_0097e108(void *self);

void func_003b447c(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&data_00b57708;
    func_003b40ac(self);
    res = func_0097e108(self);
    obj = (void **)func_00105828(&data_00cba1d0);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
