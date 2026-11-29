#include "types.h"
#include "ptr.h"

extern u32 sCec_vftable;
extern u32 sCec_DTI;
extern void *MtDTI_allocator(u32 *p);
extern void sCec_release(void *self);
extern void *cSystem_dtor(void *self);

typedef void VFnB(void *, void *);
void sCec_vf1(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&sCec_vftable;
    sCec_release(self);
    res = cSystem_dtor(self);
    obj = (void **)MtDTI_allocator(&sCec_DTI);
    VCALL(obj, 0xB, VFnB)(obj, res);
}
