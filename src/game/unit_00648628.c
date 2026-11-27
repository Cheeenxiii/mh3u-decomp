#include "types.h"

extern u32 sStage_vftable;
extern u32 sStage_DTI;
extern void *func_00105828(u32 *p);
extern void func_00647be8(void *self);
extern void *sAppSystemBase_dtor(void *self);

void sStage_dtor(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&sStage_vftable;
    func_00647be8(self);
    res = sAppSystemBase_dtor(self);
    obj = (void **)func_00105828(&sStage_DTI);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
