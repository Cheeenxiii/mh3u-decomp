#include "types.h"

extern u32 MtPropertyList_vftable;
extern void MtPropertyList_release(void *p);

void *MtPropertyList_dtor_0031a0b0(void *this)
{
    *(u32 *)this = (u32)&MtPropertyList_vftable;
    MtPropertyList_release(this);
    return this;
}
