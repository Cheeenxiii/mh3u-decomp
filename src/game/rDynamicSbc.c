#include "types.h"

extern u32 rDynamicSbc_vftable;
extern u32 rDynamicSbc_DTI;
extern void *MtDTI_allocator(u32 *p);
extern void rDynamicSbc_vf15(void *self);
extern void *cResource_dtor_0097e108(void *self);

void rDynamicSbc_dtor(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&rDynamicSbc_vftable;
    rDynamicSbc_vf15(self);
    res = cResource_dtor_0097e108(self);
    obj = (void **)MtDTI_allocator(&rDynamicSbc_DTI);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
