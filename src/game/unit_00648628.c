#include "types.h"

extern u32 data_00b640a4;
extern u32 data_00cbff68;
extern void *func_00105828(u32 *p);
extern void func_00647be8(void *self);
extern void *func_00102cd0(void *self);

void func_00648628(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&data_00b640a4;
    func_00647be8(self);
    res = func_00102cd0(self);
    obj = (void **)func_00105828(&data_00cbff68);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
