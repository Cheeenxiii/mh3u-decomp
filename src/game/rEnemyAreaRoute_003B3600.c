#include "types.h"
#include "ptr.h"

extern u32 rEnemyAreaRoute_vftable;
extern u32 rEnemyAreaRoute_DTI;
extern void *MtDTI_allocator(u32 *p);
extern void rEnemyAreaRoute_vf15(void *self);
extern void *rAppResource_dtor_0097e104(void *self);

typedef void VFnB(void *, void *);
void rEnemyAreaRoute_dtor(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&rEnemyAreaRoute_vftable;
    rEnemyAreaRoute_vf15(self);
    res = rAppResource_dtor_0097e104(self);
    obj = (void **)MtDTI_allocator(&rEnemyAreaRoute_DTI);
    VCALL(obj, 0xB, VFnB)(obj, res);
}
