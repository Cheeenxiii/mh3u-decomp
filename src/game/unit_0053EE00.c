#include "types.h"

extern u32 data_00b632d8;
extern u32 data_00d8b00c;
extern void *func_00105828(u32 *p);
extern void func_0053dbb0(void *self);
extern void *func_0097e108(void *self);

void func_0053ee00(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&data_00b632d8;
    func_0053dbb0(self);
    res = func_0097e108(self);
    obj = (void **)func_00105828(&data_00d8b00c);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
