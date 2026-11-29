#include "types.h"
#include "ptr.h"

extern u32 rModel_vftable;
extern u32 rModel_DTI;
extern void *MtDTI_allocator(u32 *p);
extern void rModel_vf15(void *self);
extern void *cResource_dtor_0097e108(void *self);

typedef void VFnB(void *, void *);
void rModel_dtor(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&rModel_vftable;
    rModel_vf15(self);
    res = cResource_dtor_0097e108(self);
    obj = (void **)MtDTI_allocator(&rModel_DTI);
    VCALL(obj, 0xB, VFnB)(obj, res);
}
