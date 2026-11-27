#include "types.h"

extern u32 data_00b64d04;
extern u32 data_00d51d30;
extern void *func_00105828(u32 *p);
extern void func_006f0404(void *self);
extern void *func_00858fe8(void *self);

void func_006f4f9c(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&data_00b64d04;
    func_006f0404(self);
    res = func_00858fe8(self);
    obj = (void **)func_00105828(&data_00d51d30);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
