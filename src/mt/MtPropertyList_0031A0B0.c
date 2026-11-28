#include "types.h"

extern u32 MtPropertyList_vftable;
extern void func_00319e78(void *p);

void *MtPropertyList_dtor_0031a0b0(void *this)
{
    *(u32 *)this = (u32)&MtPropertyList_vftable;
    func_00319e78(this);
    return this;
}
