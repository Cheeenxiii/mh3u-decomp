#include "types.h"

extern u32 data_00b57630;
extern u32 data_00cb9b30;
extern void *func_00105828(u32 *p);
extern void func_003b33cc(void *self);
extern void *func_0097e104(void *self);

void func_003b3600(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&data_00b57630;
    func_003b33cc(self);
    res = func_0097e104(self);
    obj = (void **)func_00105828(&data_00cb9b30);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
