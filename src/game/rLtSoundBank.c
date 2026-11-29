#include "types.h"
#include "ptr.h"

extern u32 rLtSoundBank_vftable;
extern u32 rLtSoundBank_DTI;
extern void *MtDTI_allocator(u32 *p);
extern void rLtSoundBank_release(void *self);
extern void *cResource_dtor_0097e108(void *self);

typedef void VFnB(void *, void *);
void rLtSoundBank_vf1(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&rLtSoundBank_vftable;
    rLtSoundBank_release(self);
    res = cResource_dtor_0097e108(self);
    obj = (void **)MtDTI_allocator(&rLtSoundBank_DTI);
    VCALL(obj, 0xB, VFnB)(obj, res);
}
