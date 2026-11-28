#include "types.h"

extern u32 rLtSoundBank_vftable;
extern u32 rLtSoundBank_DTI;
extern void *func_00105828(u32 *p);
extern void func_0029db84(void *self);
extern void *cResource_dtor_0097e108(void *self);

void rLtSoundBank_vf1(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&rLtSoundBank_vftable;
    func_0029db84(self);
    res = cResource_dtor_0097e108(self);
    obj = (void **)func_00105828(&rLtSoundBank_DTI);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
