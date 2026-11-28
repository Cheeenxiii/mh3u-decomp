#include "types.h"

extern u32 sCec_vftable;
extern u32 sCec_DTI;
extern void *func_00105828(u32 *p);
extern void func_0053fc54(void *self);
extern void *cSystem_dtor(void *self);

void sCec_vf1(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&sCec_vftable;
    func_0053fc54(self);
    res = cSystem_dtor(self);
    obj = (void **)func_00105828(&sCec_DTI);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
