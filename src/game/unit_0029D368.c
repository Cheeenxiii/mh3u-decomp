#include "types.h"

extern u32 data_00b515ec;
extern u32 data_00cb9bd0;
extern void *func_00105828(u32 *p);
extern void func_0029c690(void *self);
extern void *func_0097e104(void *self);

void func_0029d368(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&data_00b515ec;
    func_0029c690(self);
    res = func_0097e104(self);
    obj = (void **)func_00105828(&data_00cb9bd0);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
