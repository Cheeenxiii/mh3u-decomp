#include "types.h"

extern u32 data_00b68a0c;
extern u32 data_00d8b030;
extern void *func_00105828(u32 *p);
extern void func_00951b28(void *self);
extern void *func_0097e108(void *self);

void func_00951d40(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&data_00b68a0c;
    func_00951b28(self);
    res = func_0097e108(self);
    obj = (void **)func_00105828(&data_00d8b030);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
