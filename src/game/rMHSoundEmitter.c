#include "types.h"

extern u32 rMHSoundEmitter_vftable;
extern u32 rMHSoundEmitter_DTI;
extern void *func_00105828(u32 *p);
extern void func_003b40ac(void *self);
extern void *cResource_dtor_0097e108(void *self);

void rMHSoundEmitter_dtor(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&rMHSoundEmitter_vftable;
    func_003b40ac(self);
    res = cResource_dtor_0097e108(self);
    obj = (void **)func_00105828(&rMHSoundEmitter_DTI);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
