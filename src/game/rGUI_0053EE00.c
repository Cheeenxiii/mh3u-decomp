#include "types.h"

extern u32 rGUI_vftable;
extern u32 rGUI_DTI;
extern void *MtDTI_allocator(u32 *p);
extern void rGUI_vf15(void *self);
extern void *cResource_dtor_0097e108(void *self);

void rGUI_dtor(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&rGUI_vftable;
    rGUI_vf15(self);
    res = cResource_dtor_0097e108(self);
    obj = (void **)MtDTI_allocator(&rGUI_DTI);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
