#include "types.h"

extern u32 data_00b58d04;
extern u32 data_00cb9b70;
extern void *func_00105828(u32 *p);
extern void func_003caeec(void *self);
extern void *func_0097e104(void *self);

void func_003cb1c4(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&data_00b58d04;
    func_003caeec(self);
    res = func_0097e104(self);
    obj = (void **)func_00105828(&data_00cb9b70);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
