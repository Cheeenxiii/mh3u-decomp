#include "types.h"
#include "ptr.h"

extern u32 rDemoCamera_vftable;
extern u32 rDemoCamera_DTI;
extern void *MtDTI_allocator(u32 *p);
extern void rDemoCamera_vf15(void *self);
extern void *cResource_dtor_0097e108(void *self);

typedef void VFnB(void *, void *);
void rDemoCamera_dtor(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&rDemoCamera_vftable;
    rDemoCamera_vf15(self);
    res = cResource_dtor_0097e108(self);
    obj = (void **)MtDTI_allocator(&rDemoCamera_DTI);
    VCALL(obj, 0xB, VFnB)(obj, res);
}
