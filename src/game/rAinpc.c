#include "types.h"

extern u32 rAinpc_vftable;
extern u32 rAinpc_DTI;
extern void *MtDTI_allocator(u32 *p);
extern void rAinpc_vf15(void *self);
extern void *cResource_dtor_0097e108(void *self);

void rAinpc_dtor(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&rAinpc_vftable;
    rAinpc_vf15(self);
    res = cResource_dtor_0097e108(self);
    obj = (void **)MtDTI_allocator(&rAinpc_DTI);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
