#include "types.h"

extern u32 sMenu_vftable;
extern u32 sMenu_DTI;
extern void *MtDTI_allocator(u32 *p);
extern void func_00594110(void *self);
extern void *sAppSystemBase_dtor(void *self);

void sMenu_dtor(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&sMenu_vftable;
    func_00594110(self);
    res = sAppSystemBase_dtor(self);
    obj = (void **)MtDTI_allocator(&sMenu_DTI);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
