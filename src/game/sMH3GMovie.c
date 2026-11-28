#include "types.h"

extern u32 sMH3GMovie_vftable;
extern u32 sMH3GMovie_DTI;
extern void *func_00105828(u32 *p);
extern void func_001932c8(void *self);
extern void *sAppSystemBase_dtor(void *self);

void sMH3GMovie_dtor(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&sMH3GMovie_vftable;
    func_001932c8(self);
    res = sAppSystemBase_dtor(self);
    obj = (void **)func_00105828(&sMH3GMovie_DTI);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
