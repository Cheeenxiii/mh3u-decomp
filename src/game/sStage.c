#include "types.h"

extern u32 sStage_vftable;
extern u32 sStage_DTI;
extern void *MtDTI_allocator(u32 *p);
extern void sStage_releaseSun(void *self);
extern void *sAppSystemBase_dtor(void *self);

void sStage_dtor(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&sStage_vftable;
    sStage_releaseSun(self);
    res = sAppSystemBase_dtor(self);
    obj = (void **)MtDTI_allocator(&sStage_DTI);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
