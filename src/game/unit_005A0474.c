#include "types.h"

extern u32 data_00b63980;
extern u32 data_00cbf850;
extern void *func_00105828(u32 *p);
extern void func_00594110(void *self);
extern void *func_00102cd0(void *self);

void func_005a0474(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&data_00b63980;
    func_00594110(self);
    res = func_00102cd0(self);
    obj = (void **)func_00105828(&data_00cbf850);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
