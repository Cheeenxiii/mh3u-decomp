#include "types.h"

extern u32 data_00b5167c;
extern u32 data_00d8b148;
extern void *func_00105828(u32 *p);
extern void func_0029db84(void *self);
extern void *func_0097e108(void *self);

void func_0029dc48(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&data_00b5167c;
    func_0029db84(self);
    res = func_0097e108(self);
    obj = (void **)func_00105828(&data_00d8b148);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
