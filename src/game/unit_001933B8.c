#include "types.h"

extern u32 data_00b4d42c;
extern u32 data_00cbf830;
extern void *func_00105828(u32 *p);
extern void func_001932c8(void *self);
extern void *func_00102cd0(void *self);

void func_001933b8(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&data_00b4d42c;
    func_001932c8(self);
    res = func_00102cd0(self);
    obj = (void **)func_00105828(&data_00cbf830);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
