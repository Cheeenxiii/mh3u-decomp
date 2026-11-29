#include "types.h"
#include "ptr.h"

extern u32 cBVHCollision_vftable;
extern void *MtDTI_allocator(u32 x);
extern void cBVHCollision_release(void *p);

typedef void VFnB(u32 *, void *);
void cBVHCollision_dtor(void *this)
{
    u32 *piVar1;
    *(u32 *)this = (u32)&cBVHCollision_vftable;
    cBVHCollision_release(this);
    piVar1 = (u32 *)MtDTI_allocator(0xd93938);
    VCALL(piVar1, 0xB, VFnB)(piVar1, this);
}
