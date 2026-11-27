#include "types.h"

extern u32 data_00b63d4c;
extern u32 data_00d8b288;
extern void *func_00105828(u32 *p);
extern void func_005b8038(void *self);
extern void *func_0097e108(void *self);

void func_005b8300(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&data_00b63d4c;
    func_005b8038(self);
    res = func_0097e108(self);
    obj = (void **)func_00105828(&data_00d8b288);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
