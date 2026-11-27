#include "types.h"

extern u32 data_00b53410;
extern u32 data_00d60860;
extern void *func_00105828(u32 *p);
extern void func_002db6c0(void *self);
extern void *func_0097e108(void *self);

void func_002db758(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&data_00b53410;
    func_002db6c0(self);
    res = func_0097e108(self);
    obj = (void **)func_00105828(&data_00d60860);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
