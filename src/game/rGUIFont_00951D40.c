#include "types.h"

extern u32 rGUIFont_vftable;
extern u32 rGUIFont_DTI;
extern void *func_00105828(u32 *p);
extern void rGUIFont_vf15(void *self);
extern void *cResource_dtor_0097e108(void *self);

void rGUIFont_dtor(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&rGUIFont_vftable;
    rGUIFont_vf15(self);
    res = cResource_dtor_0097e108(self);
    obj = (void **)func_00105828(&rGUIFont_DTI);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
