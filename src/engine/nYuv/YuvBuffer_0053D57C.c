#include "types.h"

extern u32 nYuv_YuvBuffer_vftable;
extern void nYuv_YuvBuffer_release(void *p);

void *nYuv_YuvBuffer_vf0(void *this)
{
    *(u32 *)this = (u32)&nYuv_YuvBuffer_vftable;
    nYuv_YuvBuffer_release(this);
    return this;
}
