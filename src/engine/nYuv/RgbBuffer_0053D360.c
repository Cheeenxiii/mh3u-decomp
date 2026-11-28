#include "types.h"

extern u32 nYuv_RgbBuffer_vftable;
extern void nYuv_RgbBuffer_release(void *p);

void *nYuv_RgbBuffer_vf0(void *this)
{
    *(u32 *)this = (u32)&nYuv_RgbBuffer_vftable;
    nYuv_RgbBuffer_release(this);
    return this;
}
