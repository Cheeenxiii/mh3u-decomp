#include "types.h"

extern u32 data_00b4fb64;
extern u32 data_00d9869c;
extern void *func_00105828(u32 *p);
extern void func_002549fc(void *self);
extern void *func_0097e108(void *self);

void func_00254b7c(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&data_00b4fb64;
    func_002549fc(self);
    res = func_0097e108(self);
    obj = (void **)func_00105828(&data_00d9869c);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
