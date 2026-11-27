#include "types.h"

extern u32 data_00b698ec;
extern u32 data_00d8b268;
extern void *func_00105828(u32 *p);
extern void func_00980f74(void *self);
extern void *func_0097e108(void *self);

void func_00981b94(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&data_00b698ec;
    func_00980f74(self);
    res = func_0097e108(self);
    obj = (void **)func_00105828(&data_00d8b268);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
