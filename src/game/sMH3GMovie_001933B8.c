#include "types.h"
#include "ptr.h"

extern u32 sMH3GMovie_vftable;
extern u32 sMH3GMovie_DTI;
extern void *MtDTI_allocator(u32 *p);
extern void sMH3GMovie_stopMovie(void *self);
extern void *sAppSystemBase_dtor(void *self);

typedef void VFnB(void *, void *);
void sMH3GMovie_dtor(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&sMH3GMovie_vftable;
    sMH3GMovie_stopMovie(self);
    res = sAppSystemBase_dtor(self);
    obj = (void **)MtDTI_allocator(&sMH3GMovie_DTI);
    VCALL(obj, 0xB, VFnB)(obj, res);
}
