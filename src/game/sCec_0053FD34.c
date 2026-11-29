#include "types.h"

extern u32 sCec_vftable;
extern u32 sCec_DTI;
extern void *MtDTI_allocator(u32 *p);
extern void sCec_release(void *self);
extern void *cSystem_dtor(void *self);

void sCec_vf1(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&sCec_vftable;
    sCec_release(self);
    res = cSystem_dtor(self);
    obj = (void **)MtDTI_allocator(&sCec_DTI);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
