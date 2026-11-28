#include "types.h"

extern u32 nYuv_YuvBuffer_vftable;
extern void func_0053d3c4(void *p);

void *nYuv_YuvBuffer_vf0(void *this)
{
    *(u32 *)this = (u32)&nYuv_YuvBuffer_vftable;
    func_0053d3c4(this);
    return this;
}
