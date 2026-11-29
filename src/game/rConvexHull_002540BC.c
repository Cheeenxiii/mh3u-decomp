#include "types.h"
#include "ptr.h"

extern u32 rConvexHull_vftable;
extern u32 rConvexHull_DTI;
extern void *MtDTI_allocator(u32 *p);
extern void rConvexHull_vf15(void *self);
extern void *cResource_dtor_0097e108(void *self);

typedef void VFnB(void *, void *);
void rConvexHull_dtor(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&rConvexHull_vftable;
    rConvexHull_vf15(self);
    res = cResource_dtor_0097e108(self);
    obj = (void **)MtDTI_allocator(&rConvexHull_DTI);
    VCALL(obj, 0xB, VFnB)(obj, res);
}
