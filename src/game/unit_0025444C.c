#include "types.h"

extern u32 data_00b4fb1c;
extern u32 data_00cb9d70;
extern void *func_00105828(u32 *p);
extern void func_002543ac(void *self);
extern void *func_0097e108(void *self);

void func_0025444c(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&data_00b4fb1c;
    func_002543ac(self);
    res = func_0097e108(self);
    obj = (void **)func_00105828(&data_00cb9d70);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
