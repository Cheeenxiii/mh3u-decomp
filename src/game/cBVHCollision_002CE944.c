#include "types.h"

extern u32 cBVHCollision_vftable;
extern void *MtDTI_allocator(u32 x);
extern void cBVHCollision_release(void *p);

void cBVHCollision_dtor(void *this)
{
    u32 *piVar1;
    *(u32 *)this = (u32)&cBVHCollision_vftable;
    cBVHCollision_release(this);
    piVar1 = (u32 *)MtDTI_allocator(0xd93938);
    (*(void (**)(u32 *, void *))(*(u32 *)piVar1 + 0x2c))(piVar1, this);
}
