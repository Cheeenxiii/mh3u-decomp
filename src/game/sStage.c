#include "types.h"
#include "ptr.h"

extern u32 sStage_vftable;
extern u32 sStage_DTI;
extern void *MtDTI_allocator(u32 *p);
extern void sStage_releaseSun(void *self);
extern void *sAppSystemBase_dtor(void *self);

typedef void VFnB(void *, void *);
void sStage_dtor(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&sStage_vftable;
    sStage_releaseSun(self);
    res = sAppSystemBase_dtor(self);
    obj = (void **)MtDTI_allocator(&sStage_DTI);
    VCALL(obj, 0xB, VFnB)(obj, res);
}
