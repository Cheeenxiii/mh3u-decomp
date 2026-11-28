#include "types.h"

extern u32 data_00b55090;
extern void cBlendState_vf8(void);

void cAIUserProcess_vf33(void *this)
{
    *(u32 *)this = (u32)&data_00b55090;
    cBlendState_vf8();
}
