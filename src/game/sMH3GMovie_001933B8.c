#include "types.h"

extern u32 sMH3GMovie_vftable;
extern u32 sMH3GMovie_DTI;
extern void *MtDTI_allocator(u32 *p);
extern void sMH3GMovie_stopMovie(void *self);
extern void *sAppSystemBase_dtor(void *self);

void sMH3GMovie_dtor(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&sMH3GMovie_vftable;
    sMH3GMovie_stopMovie(self);
    res = sAppSystemBase_dtor(self);
    obj = (void **)MtDTI_allocator(&sMH3GMovie_DTI);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
