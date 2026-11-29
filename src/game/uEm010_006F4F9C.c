#include "types.h"
#include "ptr.h"

extern u32 uEm010_vftable;
extern u32 uEm010_DTI;
extern void *MtDTI_allocator(u32 *p);
extern void uEm010_vf46(void *self);
extern void *uEnemy_dtor_00858fe8(void *self);

typedef void VFnB(void *, void *);
void uEm010_dtor(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&uEm010_vftable;
    uEm010_vf46(self);
    res = uEnemy_dtor_00858fe8(self);
    obj = (void **)MtDTI_allocator(&uEm010_DTI);
    VCALL(obj, 0xB, VFnB)(obj, res);
}
