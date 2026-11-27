#include "types.h"

extern u32 nYuv_RgbBuffer_vftable;
extern void func_0053d170(void *p);

void *nYuv_RgbBuffer_vf0(void *this)
{
    *(u32 *)this = (u32)&nYuv_RgbBuffer_vftable;
    func_0053d170(this);
    return this;
}
